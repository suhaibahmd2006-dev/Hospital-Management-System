#include "cardiologist.h"
#include "patient.h"
#include <iostream>
#include <cstdlib>
using namespace std;
Cardiologist::Cardiologist(string n, int a) : Doctor(n, a) {}
void Cardiologist::performProcedure(Patient& p) {
    int choice;
    cout << "\nCardiology Unit" << endl;
    cout << "1. Perform ECG\n2. Perform Angioplasty\nSelection >> ";
    cin >> choice;
    cout << "Dr. " << name << " is starting the procedure on " << p.getName() << "..." << endl;
    int outcome = rand() % 40;
    if (outcome == 0) {
        p.record.updaterecord("Deceased", "Cardiac Failure during procedure");
        cout << "\aPatient died. We are sorry." << endl;
    }
    else {
        if (choice == 1) {
            p.record.updaterecord("Stable", "ECG Results: Normal Sinus Rhythm");
            cout << "ECG completed. Heart rate is stable." << endl;
        }
        else {
            p.record.updaterecord("Recovering", "Angioplasty Successful - Blockage cleared");
            cout << "Angioplasty successful. Patient moved to recovery." << endl;
        }
    }
}