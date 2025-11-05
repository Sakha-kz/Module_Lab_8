#pragma once
#include <iostream>

class ExternalPaymentSystemA {
public:
    void MakePayment(double amount) {
        std::cout << "Making payment of " << amount << " via External Payment System A.\n";
    }

    void MakeRefund(double amount) {
        std::cout << "Making refund of " << amount << " via External Payment System A.\n";
    }
};