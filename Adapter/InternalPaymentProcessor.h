#pragma once
#include "IPaymentProcessor.h"

class InternalPaymentProcessor : public IPaymentProcessor {
public:
    void ProcessPayment(double amount) override {
        std::cout << "Processing payment of " << amount << " via Internal System.\n";
    }

    void RefundPayment(double amount) override {
        std::cout << "Refunding payment of " << amount << " via Internal System.\n";
    }
};