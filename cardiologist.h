#ifndef CARDIOLOGIST_H
#define CARDIOLOGIST_H
#include "doctor.h"
class Patient; 
class Cardiologist : public Doctor {
public:
    Cardiologist(std::string n, int a);
    void performProcedure(Patient& p);
};

#endif