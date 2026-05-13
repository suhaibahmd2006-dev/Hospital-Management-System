#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <limits>
#include <ctime>
#include <cstdlib>
#include "patient.h"
#include "surgeon.h"
#include "cardiologist.h"
#include "receptionist.h"
#include "ward.h"

using namespace std;

//VALIDATION ENSURE NAMES ARE ALPHA ONLY 
bool isValidName(string str) {
    if (str.empty()) return false;
    for (char const& c : str) {
        if (!isalpha(c) && !isspace(c)) return false;
    }
    return true;
}

// FILE LOADING
void loadFromFile(Ward<Patient>& ward, int& pCount, int& nextMRN) {
    ifstream inFile("hospital_database.txt");
    if (!inFile) return;

    string line;
    pCount = 0;
    while (getline(inFile, line)) {
        if (line.length() < 10) continue;
        try {
            size_t p1 = line.find(',');
            size_t p2 = line.find(',', p1 + 1);
            size_t p3 = line.find(',', p2 + 1);
            size_t p4 = line.find(',', p3 + 1);

            if (p1 == string::npos || p4 == string::npos) continue;

            int m = stoi(line.substr(0, p1));
            string n = line.substr(p1 + 1, p2 - p1 - 1);
            int a = stoi(line.substr(p2 + 1, p3 - p2 - 1));
            string g = line.substr(p3 + 1, p4 - p3 - 1);
            string c = line.substr(p4 + 1);

            ward[pCount] = Patient(n, a, m);
            ward[pCount].guardian = g;
            ward[pCount].complaint = c;

            if (m >= nextMRN) nextMRN = m + 1;
            pCount++;
        }
        catch (...) { continue; }
    }
    inFile.close();
}

//  UPDATE AFTER DISCHARGE ---
void syncFile(Ward<Patient>& ward, int pCount) {
    ofstream outFile("hospital_database.txt", ios::trunc);
    for (int i = 0; i < pCount; i++) {
        outFile << ward[i].mrn << "," << ward[i].getName() << ","
            << ward[i].getAge() << "," << ward[i].guardian << ","
            << ward[i].complaint << endl;
    }
    outFile.close();
}

void showMenu(int load) {
    cout << "   HOSPITAL MANAGEMENT SYSTEM  " << endl;
    cout << "   ACTIVE PATIENTS: " << load << " / 50" << endl;
    cout << "1. Admit Patient" << endl;
    cout << "2. View Ward Records" << endl;
    cout << "3. Search by Name" << endl;
    cout << "4. Execute Procedure" << endl;
    cout << "5. Discharge & Billing" << endl;
    cout << "6. Exit System" << endl;
    cout << "Your Choice >> ";
}

int main() {
    // SEED RANDOMIZER FOR OUTCOME LOGIC
    srand(static_cast<unsigned int>(time(0)));

    const string ADMIN_PASS = "bahria123";
    string inputPass;
    int attempts = 0;
    bool authenticated = false;

    // SECURITY SYSTEM 
    while (attempts < 3) {
        cout << "Enter Admin Password: ";
        cin >> inputPass;

        if (inputPass == ADMIN_PASS) {
            authenticated = true;
            break;
        }
        else {
            attempts++;
            if (attempts < 3) {
                cout << "Incorrect password. " << (3 - attempts) << " attempts remaining." << endl;
            }
        }
    }

    if (!authenticated) {
        cout << "SYSTEM LOCKOUT " << endl;
        cout << "Too many failed attempts." << endl;
        cout << "Please consult the Upper Management " << endl;
        cout << "to reset your credentials." << endl;
        return 0;
    }

    // INITIALIZATION
    Surgeon s("Dr. Raza", 45);
    Cardiologist c("Dr. Ahmed", 38);
    Nurse n("Sister Mary", 28);
    Ward<Patient> myWard(50);
    int pCount = 0;
    int nextMRN = 1001;

    loadFromFile(myWard, pCount, nextMRN);

    int choice;
    while (true) {
        showMenu(pCount);
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        if (choice == 6) break;

        switch (choice) {
        case 1: { // ADMIT
            if (pCount >= 50) { cout << "Ward Full!\n"; break; }
            string pName, pGuard; int pAge, dept;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            while (true) {
                cout << "Full Name: "; getline(cin, pName);
                if (isValidName(pName)) break;
                cout << "Invalid. Use letters only.\n";
            }
            cout << "Age: "; cin >> pAge;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            while (true) {
                cout << "Guardian Name: "; getline(cin, pGuard);
                if (isValidName(pGuard)) break;
                cout << "Invalid name.\n";
            }
            cout << "Dept (1 Heart | 2 Surgery): "; cin >> dept;

            myWard[pCount] = Patient(pName, pAge, nextMRN++);
            myWard[pCount].guardian = pGuard;
            myWard[pCount].complaint = (dept == 1) ? "Heart" : "Surgery";

            myWard[pCount].saveToFile();
            pCount++;
            break;
        }
        case 2: { // VIEW
            for (int i = 0; i < pCount; i++) cout << i + 1 << ". " << myWard[i] << endl;
            break;
        }
        case 3: { // SEARCH
            string q; cout << "Search Name: "; cin.ignore(); getline(cin, q);
            bool found = false;
            for (int i = 0; i < pCount; i++) {
                if (myWard[i].getName() == q) {
                    myWard[i].displaydetails();
                    found = true;
                }
            }
            if (!found) cout << "No patient found by that name.\n";
            break;
        }
        case 4: { // PROCEDURE
            int idx; cout << "Patient Index: "; cin >> idx;
            if (idx < 1 || idx > pCount) break;
            Patient& p = myWard[idx - 1];
            if (p.complaint == "Heart") {
                c.performProcedure(p);
            }
            else {
                s.performsurgery(p, n);
            }
            break;
        }
        case 5: { // DISCHARGE + BILLING
            int idx; cout << "Discharge Index: "; cin >> idx;
            if (idx > 0 && idx <= pCount) {
                Patient& p = myWard[idx - 1];
                double amount;
                cout << "\nDISCHARGE PROCESS" << endl;
                cout << "Patient: " << p.getName() << endl;
                cout << "Enter Total Bill Amount: Rs. "; cin >> amount;

                p.bill.generateBill(amount);
                p.displaydetails();
                p.bill.showBill();

                cout << "\nPayment Confirmed. Press Enter to discharge...";
                cin.ignore(); cin.get();

                // Shift array and Rewrite file
                for (int i = idx - 1; i < pCount - 1; i++) myWard[i] = myWard[i + 1];
                pCount--;
                syncFile(myWard, pCount);
                cout << "Record updated. Patient removed from Ward.\n";
            }
            break;
        }
        }
    }
    return 0;
}