#ifndef MEDICALRECORD_H
#define MEDICALRECORD_H
#include <string>
class MedicalRecord {
public:
    std::string diagnosis;
    std::string testresults;
    MedicalRecord();
    void updaterecord(std::string d, std::string t);
    void viewrecord(); 
};
#endif