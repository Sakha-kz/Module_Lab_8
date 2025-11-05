#pragma once
#include <string>

class IBeverage {
public:
    virtual ~IBeverage() = default;
    virtual double GetCost() const = 0;
    virtual std::string GetDescription() const = 0;
};