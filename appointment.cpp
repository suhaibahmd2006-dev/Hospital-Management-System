#include "appointment.h"
#include <iostream>
#include <string>
using namespace std;
Appointment::Appointment(string d, string t, int mrn) {
    appointmentdate = d;
    appointmenttime = t;
    patientMRN = mrn;
}
void Appointment::displayappointment() {
    cout << "Appointment Date: " << appointmentdate << " Time: " << appointmenttime << " for MRN: " << patientMRN << endl;
}