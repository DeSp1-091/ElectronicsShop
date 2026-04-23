#pragma once
#include "PortableDevice.h"

using namespace std;

class SmartWatch : public PortableDevice {
private:
    double screenSize;
    bool hasGPS;
    bool heartRateMonitor;
    string strapMaterial;

public:
    SmartWatch(const string& model = "", const string& brand = "",
        double price = 0.0, int power = 0, double weight = 0.0,
        int batteryLife = 0, double screenSize = 0.0, bool hasGPS = false,
        bool heartRateMonitor = false, const string& strapMaterial = "");

    void displayInfo() const override;
    string getCategory() const override { return "Smart Watch"; }
};