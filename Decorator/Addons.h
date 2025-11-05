#pragma once
#include "BeverageDecorator.h"

class MilkDecorator : public BeverageDecorator {
public:
    using BeverageDecorator::BeverageDecorator;
    double GetCost() const override { return beverage->GetCost() + 10.0; }
    std::string GetDescription() const override { return beverage->GetDescription() + ", Milk"; }
};

class SugarDecorator : public BeverageDecorator {
public:
    using BeverageDecorator::BeverageDecorator;
    double GetCost() const override { return beverage->GetCost() + 5.0; }
    std::string GetDescription() const override { return beverage->GetDescription() + ", Sugar"; }
};

class ChocolateDecorator : public BeverageDecorator {
public:
    using BeverageDecorator::BeverageDecorator;
    double GetCost() const override { return beverage->GetCost() + 15.0; }
    std::string GetDescription() const override { return beverage->GetDescription() + ", Chocolate"; }
};

class VanillaDecorator : public BeverageDecorator {
public:
    using BeverageDecorator::BeverageDecorator;
    double GetCost() const override { return beverage->GetCost() + 12.0; }
    std::string GetDescription() const override { return beverage->GetDescription() + ", Vanilla"; }
};