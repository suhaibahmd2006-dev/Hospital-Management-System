#include "medicalrecord.h"
#include <iostream>
using namespace std;
MedicalRecord::MedicalRecord() {
    diagnosis = "Pending";
    testresults = "None";
}
void MedicalRecord::updaterecord(string d, string t) {
    diagnosis = d;
    testresults = t;
}
void MedicalRecord::viewrecord() {
    cout << "Medical Record Details " << endl;
    cout << "Diagnosis    : " << diagnosis << endl;
    cout << "Test Results : " << testresults << endl;
}