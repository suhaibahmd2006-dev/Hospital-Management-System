#include "surgeon.h"
#include "patient.h"
#include <iostream>
#include <cstdlib>
using namespace std;
Surgeon::Surgeon(string n, int a) : Doctor(n, a) {}
void Surgeon::displaydetails() {
    cout << "Surgeon: " << getName() << " | Status: " << (isFree ? "Available" : "In Surgery") << endl;
}
void Surgeon::performsurgery(Patient& p, Nurse& n) {
    cout << "\nOperating Theater" << endl;
    cout << "Surgeon " << name << " and Nurse " << n.getName()
        << " are operating on " << p.getName() << "..." << endl;

    int outcome = rand() % 100;
    if (outcome < 15) {
        p.record.updaterecord("Deceased", "Surgical Complications");
        cout << "\aPatient died during surgery. We are sorry." << endl;
    }
    else {
        p.record.updaterecord("Post Op Recovery", "Surgery Successful");
        cout << "Surgery completed successfully!" << endl;
    }
}