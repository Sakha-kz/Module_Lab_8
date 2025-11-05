#pragma once
#include <iostream>

class IPaymentProcessor {
public:
    virtual ~IPaymentProcessor() = default;
    virtual void ProcessPayment(double amount) = 0;
    virtual void RefundPayment(double amount) = 0;
};