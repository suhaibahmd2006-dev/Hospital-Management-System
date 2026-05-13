#include "receptionist.h"
Receptionist::Receptionist(string n, int a) : Person(n, a) {}
void Receptionist::displayDetails() {
    cout << "[Receptionist] " << name << " | Admissions Desk" << endl;
}
void Receptionist::registerPatient() {
    cout << "Registering patient and allocating memory..." << endl;
}