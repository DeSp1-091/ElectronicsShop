#include "PortableDevice.h"

using namespace std;

PortableDevice::PortableDevice(const string& model, const string& brand,
    double price, int power, double weight, int batteryLife)
    : Electronics(model, brand, price, power), weight(weight), batteryLife(batteryLife) {
}

void PortableDevice::displayInfo() const {
    cout << "Model: " << model << endl;
    cout << "Brand: " << brand << endl;
    cout << "Price: " << price << " RUB" << endl;
    cout << "Power: " << power << " W" << endl;
    cout << "Weight: " << weight << " g" << endl;
    cout << "Battery life: " << batteryLife << " h" << endl;
}