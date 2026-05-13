#include "doctor.h"
#include <iostream>
Doctor::Doctor(std::string n, int a) : Person(n, a), isFree(true) {}
void Doctor::displaydetails() {
    std::cout << "Doctor: " << getName() << " | Age: " << getAge() << std::endl;
}