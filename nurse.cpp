#include "nurse.h"
#include <iostream>
Nurse::Nurse(std::string n, int a) : Person(n, a), isFree(true) {}
void Nurse::displaydetails() {
    std::cout << "Nurse: " << getName() << std::endl;
}