#pragma once
#include "PortableDevice.h"
#include "HomeAppliance.h"

using namespace std;

class Smartphone : public PortableDevice, public HomeAppliance {
private:
    double screenSize;
    int cameraMP;
    int storageGB;
    int ramGB;
    string operatingSystem;

public:
    Smartphone(const string& model = "", const string& brand = "",
        double price = 0.0, int power = 0, double weight = 0.0,
        int batteryLife = 0, const string& color = "",
        const string& dimensions = "", const string& warrantyPeriod = "",
        double screenSize = 0.0, int cameraMP = 0, int storageGB = 0,
        int ramGB = 0, const string& operatingSystem = "");

    void displayInfo() const override;
    string getCategory() const override { return "Smartphone (Portable + Home Appliance)"; }

    double getScreenSize() const { return screenSize; }
    int getCameraMP() const { return cameraMP; }
    int getStorageGB() const { return storageGB; }
    int getRamGB() const { return ramGB; }
    string getOperatingSystem() const { return operatingSystem; }
};
