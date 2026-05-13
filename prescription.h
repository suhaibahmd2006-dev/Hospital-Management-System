#ifndef PRESCRIPTION_H
#define PRESCRIPTION_H
#include <string>
#include <iostream>
using namespace std;
class Prescription {
private:
    int prescriptionid;
    string medicinelist;
    string dosage;
public:
    Prescription();
    void addmedicine(string med, string dose);
    void displayprescription();
};
#endif