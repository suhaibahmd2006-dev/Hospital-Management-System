#include "receptionist.h"
#include <iostream>
using namespace std;
Receptionist::Receptionist(string n, int a) : Person(n, a) {}
void Receptionist::displaydetails() {
    cout << "Receptionist: " << getName() << endl;
}
void Receptionist::processBilling(Patient& p) {
    cout << "Generating Bill for " << p.getName() << "..." << endl;

    p.bill.processpayment(p.bill.total);

    cout << "Payment processed successfully for MRN: " << p.mrn << endl;
}