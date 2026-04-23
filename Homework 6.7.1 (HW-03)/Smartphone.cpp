#include "Smartphone.h"

using namespace std;

Smartphone::Smartphone(const string& model, const string& brand,
    double price, int power, double weight, int batteryLife,
    const string& color, const string& dimensions, const string& warrantyPeriod,
    double screenSize, int cameraMP, int storageGB, int ramGB,
    const string& operatingSystem)
    : Electronics(model, brand, price, power),
    PortableDevice(model, brand, price, power, weight, batteryLife),
    HomeAppliance(model, brand, price, power, color, dimensions, warrantyPeriod),
    screenSize(screenSize), cameraMP(cameraMP), storageGB(storageGB),
    ramGB(ramGB), operatingSystem(operatingSystem) {
}

void Smartphone::displayInfo() const {
    cout << "=== " << getCategory() << " ===" << endl;
    cout << "Model: " << model << endl;
    cout << "Brand: " << brand << endl;
    cout << "Price: " << price << " RUB" << endl;
    cout << "Power: " << power << " W" << endl;
    cout << "Weight: " << weight << " g" << endl;
    cout << "Battery life: " << batteryLife << " h" << endl;
    cout << "Color: " << color << endl;
    cout << "Dimensions: " << dimensions << endl;
    cout << "Warranty: " << warrantyPeriod << endl;
    cout << "Screen size: " << screenSize << "\"" << endl;
    cout << "Camera: " << cameraMP << " MP" << endl;
    cout << "Storage: " << storageGB << " GB" << endl;
    cout << "RAM: " << ramGB << " GB" << endl;
    cout << "OS: " << operatingSystem << endl;
}