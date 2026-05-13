#include "prescription.h"
#include <iostream>
Prescription::Prescription() : prescriptionid(0), medicinelist("empty"), dosage("N/A") {}
void Prescription::addmedicine(string med, string dose) { medicinelist = med; dosage = dose; }
void Prescription::displayprescription() { std::cout << "Meds: " << medicinelist << " | Dose: " << dosage << std::endl; }