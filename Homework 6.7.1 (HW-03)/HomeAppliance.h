#pragma once
#include "Electronics.h"

using namespace std;

class HomeAppliance : virtual public Electronics {
protected:
    string color;
    string dimensions;
    string warrantyPeriod;

public:
    HomeAppliance(const string& model = "", const string& brand = "",
        double price = 0.0, int power = 0, const string& color = "",
        const string& dimensions = "", const string& warrantyPeriod = "");

    void displayInfo() const override;
    string getCategory() const override { return "Home Appliance"; }

    string getModel() const { return model; }
    string getBrand() const { return brand; }
    double getPrice() const { return price; }
    int getPower() const { return power; }
    string getColor() const { return color; }
    string getDimensions() const { return dimensions; }
    string getWarrantyPeriod() const { return warrantyPeriod; }
};