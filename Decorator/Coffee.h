#pragma once
#include "IBeverage.h"

class Coffee : public IBeverage {
public:
    double GetCost() const override { return 50.0; }
    std::string GetDescription() const override { return "Coffee"; }
};