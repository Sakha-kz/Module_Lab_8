#include <iostream>
#include <memory>
#include "IPaymentProcessor.h"
#include "InternalPaymentProcessor.h"
#include "ExternalPaymentSystemA.h"
#include "ExternalPaymentSystemB.h"
#include "PaymentAdapterA.h"
#include "PaymentAdapterB.h"

int main() {

    std::cout << " Платежная система: Внутренняя \n";
    InternalPaymentProcessor internal;
    internal.ProcessPayment(100.0);
    internal.RefundPayment(50.0);

    std::cout << "\n Платежная система: Внешняя A через адаптер \n";
    ExternalPaymentSystemA sysA;
    PaymentAdapterA adapterA(&sysA);
    adapterA.ProcessPayment(200.0);
    adapterA.RefundPayment(100.0);

    std::cout << "\n Платежная система: Внешняя B через адаптер \n";
    ExternalPaymentSystemB sysB;
    PaymentAdapterB adapterB(&sysB);
    adapterB.ProcessPayment(300.0);
    adapterB.RefundPayment(150.0);

    std::cout << "\n Выбор системы пользователем \n";
    int choice;
    std::cout << "Выберите систему (1 - Internal, 2 - A, 3 - B): ";
    std::cin >> choice;

    std::unique_ptr<IPaymentProcessor> processor;

    if (choice == 1) processor = std::make_unique<InternalPaymentProcessor>();
    else if (choice == 2) processor = std::make_unique<PaymentAdapterA>(&sysA);
    else processor = std::make_unique<PaymentAdapterB>(&sysB);

    double payAmount = 120.0;
    double refundAmount = 40.0;
    std::cout << "\nВыполняется тестовая операция...\n";
    processor->ProcessPayment(payAmount);
    processor->RefundPayment(refundAmount);

    return 0;
}