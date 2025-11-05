#pragma once
#include <iostream>

class ExternalPaymentSystemB {
public:
    void SendPayment(double amount) {
        std::cout << "Sending payment of " << amount << " via External Payment System B.\n";
    }

    void ProcessRefund(double amount) {
        std::cout << "Processing refund of " << amount << " via External Payment System B.\n";
    }
};