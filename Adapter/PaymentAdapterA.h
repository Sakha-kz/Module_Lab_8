#pragma once
#include "IPaymentProcessor.h"
#include "ExternalPaymentSystemA.h"

class PaymentAdapterA : public IPaymentProcessor {
private:
    ExternalPaymentSystemA* externalSystemA;
public:
    PaymentAdapterA(ExternalPaymentSystemA* system) : externalSystemA(system) {}

    void ProcessPayment(double amount) override {
        externalSystemA->MakePayment(amount);
    }

    void RefundPayment(double amount) override {
        externalSystemA->MakeRefund(amount);
    }
};