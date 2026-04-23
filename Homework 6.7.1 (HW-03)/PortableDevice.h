#pragma once
#include "Electronics.h"

using namespace std;

class PortableDevice : virtual public Electronics {
protected:
    double weight;
    int batteryLife;

public:
    PortableDevice(const string& model, const string& brand,
        double price, int power, double weight, int batteryLife);

    void displayInfo() const override;
    string getCategory() const override { return "Portable Device"; }
    
    string getModel() const { return model; }
    string getBrand() const { return brand; }
    double getPrice() const { return price; }
    int getPower() const { return power; }
    double getWeight() const { return weight; }
    int getBatteryLife() const { return batteryLife; }
};