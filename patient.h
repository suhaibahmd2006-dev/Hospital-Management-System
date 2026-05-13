#ifndef PATIENT_H
#define PATIENT_H
#include "person.h"
#include "medicalrecord.h"
#include "billing.h"
class Patient : public Person {
public:
    int mrn;
    std::string guardian;
    std::string complaint;
    MedicalRecord record;
    Billing bill;
    static int globalhospitalLoad;
    Patient(std::string n = "", int a = 0, int id = 0);
    ~Patient();
    Patient& operator=(const Patient& other);

    void displaydetails();
    void saveToFile();
    friend std::ostream& operator<<(std::ostream& os, const Patient& p);
};

#endif