#include "billing.h"
#include <iostream>

void Billing::showBill() const {
    std::cout << "Total Bill Amount: Rs. " << total << std::endl;
}