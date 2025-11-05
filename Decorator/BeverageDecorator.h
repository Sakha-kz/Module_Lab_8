#pragma once
#include "IBeverage.h"
#include <memory>

class BeverageDecorator : public IBeverage {
protected:
    std::shared_ptr<IBeverage> beverage;
public:
    BeverageDecorator(std::shared_ptr<IBeverage> b) : beverage(std::move(b)) {}
    double GetCost() const override { return beverage->GetCost(); }
    std::string GetDescription() const override { return beverage->GetDescription(); }
};