#pragma once
#include <string>
#include <iostream>

using namespace std;

class Electronics {
protected:
    string model;
    string brand;
    double price;
    int power;

public:
    Electronics(const string& model = "", const string& brand = "",
        double price = 0.0, int power = 0);
    virtual ~Electronics() = default;

    virtual void displayInfo() const = 0;
    virtual string getCategory() const = 0;

    string getModel() const { return model; }
    string getBrand() const { return brand; }
    double getPrice() const { return price; }
    int getPower() const { return power; }

    void setPrice(double newPrice) { price = newPrice; }
};
