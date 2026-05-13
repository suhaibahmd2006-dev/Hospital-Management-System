#ifndef APPOINTMENT_H
#define APPOINTMENT_H
#include <string>
#include <iostream>
using namespace std;
class Appointment {
private:
    std::string appointmentdate;
    std::string appointmenttime; 
    int patientMRN;
public:
    Appointment(std::string d, std::string t, int mrn);
    void displayappointment();
};
#endif