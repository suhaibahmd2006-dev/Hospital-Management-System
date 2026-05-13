#ifndef DOCTOR_H
#define DOCTOR_H
#include "person.h"
#include "patient.h"
class Doctor : public Person {
protected:
    string specialization;
public:
    Doctor(string n, int a); 
    bool isFree;
    Doctor(string n, int a, string spec);
    void displaydetails() override;
    void updateprescription(Patient& p, string diag, string med);
};
#endif