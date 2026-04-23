#include "SmartSpeaker.h"

using namespace std;

SmartSpeaker::SmartSpeaker(const string& model, const string& brand,
    double price, int power, const string& color,
    const string& dimensions, const string& warrantyPeriod,
    const string& voiceAssistant, int speakerPower,
    bool hasDisplay, bool hasBluetooth,
    const string& supportedServices)
    : Electronics(model, brand, price, power),
    HomeAppliance(model, brand, price, power, color, dimensions, warrantyPeriod),
    voiceAssistant(voiceAssistant), speakerPower(speakerPower),
    hasDisplay(hasDisplay), hasBluetooth(hasBluetooth),
    supportedServices(supportedServices) {
}

void SmartSpeaker::displayInfo() const {
    cout << "=== " << getCategory() << " ===" << endl;
    HomeAppliance::displayInfo();
    cout << "Voice Assistant: " << voiceAssistant << endl;
    cout << "Speaker Power: " << speakerPower << " W" << endl;
    cout << "Display: " << (hasDisplay ? "Yes" : "No") << endl;
    cout << "Bluetooth: " << (hasBluetooth ? "Yes" : "No") << endl;
    cout << "Supported Services: " << supportedServices << endl;
}