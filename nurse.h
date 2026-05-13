#ifndef NURSE_H
#define NURSE_H
#include "person.h"
class Nurse : public Person {
public:
    bool isFree;
    Nurse(std::string n, int a);
    void displaydetails() override;
};
#endif