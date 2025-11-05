#pragma once
#include "IPaymentProcessor.h"
#include "ExternalPaymentSystemB.h"

class PaymentAdapterB : public IPaymentProcessor {
private:
    ExternalPaymentSystemB* externalSystemB;
public:
    PaymentAdapterB(ExternalPaymentSystemB* system) : externalSystemB(system) {}

    void ProcessPayment(double amount) override {
        externalSystemB->SendPayment(amount);
    }

    void RefundPayment(double amount) override {
        externalSystemB->ProcessRefund(amount);
    }
};