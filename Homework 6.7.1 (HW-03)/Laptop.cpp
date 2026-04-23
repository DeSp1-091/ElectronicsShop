#include "Laptop.h"

using namespace std;

Laptop::Laptop(const string& model, const string& brand,
    double price, int power, double weight, int batteryLife,
    double screenSize, const string& processor, int ramGB, int storageGB)
    : Electronics(model, brand, price, power), 
    PortableDevice(model, brand, price, power, weight, batteryLife),
    screenSize(screenSize), processor(processor), ramGB(ramGB), storageGB(storageGB) {
}

void Laptop::displayInfo() const {
    cout << "=== " << getCategory() << " ===" << endl;
    PortableDevice::displayInfo();
    cout << "Screen size: " << screenSize << "\"" << endl;
    cout << "Processor: " << processor << endl;
    cout << "RAM: " << ramGB << " GB" << endl;
    cout << "SSD: " << storageGB << " GB" << endl;
}