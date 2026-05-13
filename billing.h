#ifndef BILLING_H
#define BILLING_H
class Billing {
public:
    double total;
    Billing() : total(0.0) {}
    void generateBill(double amount) { total = amount; }
    void generateinvoice(double amount) { total = amount; }
    void processpayment(double amount) { total = amount; }

    void showBill() const;
};
#endif