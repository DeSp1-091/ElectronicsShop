#pragma once
#include "PortableDevice.h"

using namespace std;

class Laptop : public PortableDevice {
private:
    double screenSize;
    string processor;
    int ramGB;
    int storageGB;

public:
    Laptop(const string& model = "", const string& brand = "",
        double price = 0.0, int power = 0, double weight = 0.0,
        int batteryLife = 0, double screenSize = 0.0,
        const string& processor = "", int ramGB = 0, int storageGB = 0);

    void displayInfo() const override;
    string getCategory() const override { return "Laptop"; }
};