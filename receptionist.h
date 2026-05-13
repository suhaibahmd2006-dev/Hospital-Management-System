#ifndef RECEPTIONIST_H
#define RECEPTIONIST_H
#include "person.h"
#include "patient.h"
class Receptionist : public Person {
public:
    Receptionist(string n, int a);
    void displaydetails() override;
    void processBilling(Patient& p);
};
#endif