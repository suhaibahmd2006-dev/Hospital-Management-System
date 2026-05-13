#include "patient.h"
#include <iostream>
#include <fstream>
using namespace std;
int Patient::globalhospitalLoad = 0;
Patient::Patient(string n, int a, int id) : Person(n, a), mrn(id) {
    globalhospitalLoad++;
}
Patient::~Patient() {
    if (globalhospitalLoad > 0) globalhospitalLoad--;
}
Patient& Patient::operator=(const Patient& other) {
    if (this != &other) {
        this->name = other.getName();
        this->age = other.getAge();
        this->mrn = other.mrn;
        this->guardian = other.guardian;
        this->complaint = other.complaint;
        this->record.diagnosis = other.record.diagnosis;
        this->record.testresults = other.record.testresults;
        this->bill.total = other.bill.total;
    }
    return *this;
}
void Patient::displaydetails() {
    cout << "\nMRN: " << mrn << " | Name: " << getName() << endl;
    record.viewrecord();
}
void Patient::saveToFile() {
    ofstream outFile("hospital_database.txt", ios::app);
    if (outFile.is_open()) {
        outFile << mrn << "," << getName() << "," << getAge() << ","
            << guardian << "," << complaint << endl;
        outFile.close();
    }
}
ostream& operator<<(ostream& os, const Patient& p) {
    os << "MRN: " << p.mrn << " | Name: " << p.getName();
    return os;
}