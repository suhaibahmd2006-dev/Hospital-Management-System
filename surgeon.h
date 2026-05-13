#ifndef SURGEON_H
#define SURGEON_H
#include "doctor.h"
#include "nurse.h"
class Patient; 
class Surgeon : public Doctor {
public:
    Surgeon(std::string n, int a);
    void displaydetails() override;
    void performsurgery(Patient& p, Nurse& n);
};

#endif