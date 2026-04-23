#include "SmartWatch.h"

using namespace std;

SmartWatch::SmartWatch(const string& model, const string& brand,
    double price, int power, double weight, int batteryLife,
    double screenSize, bool hasGPS, bool heartRateMonitor,
    const string& strapMaterial)
    : Electronics(model, brand, price, power), 
    PortableDevice(model, brand, price, power, weight, batteryLife),
    screenSize(screenSize), hasGPS(hasGPS), heartRateMonitor(heartRateMonitor),
    strapMaterial(strapMaterial) {
}

void SmartWatch::displayInfo() const {
    cout << "=== " << getCategory() << " ===" << endl;
    PortableDevice::displayInfo();
    cout << "Screen size: " << screenSize << "\"" << endl;
    cout << "GPS: " << (hasGPS ? "Yes" : "No") << endl;
    cout << "Heart rate monitor: " << (heartRateMonitor ? "Yes" : "No") << endl;
    cout << "Strap material: " << strapMaterial << endl;
}