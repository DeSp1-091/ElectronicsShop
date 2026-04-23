#pragma once
#include "HomeAppliance.h"

using namespace std;

class SmartSpeaker : public HomeAppliance {
private:
    string voiceAssistant;
    int speakerPower;
    bool hasDisplay;
    bool hasBluetooth;
    string supportedServices;

public:
    SmartSpeaker(const string& model = "", const string& brand = "",
        double price = 0.0, int power = 0, const string& color = "",
        const string& dimensions = "", const string& warrantyPeriod = "",
        const string& voiceAssistant = "", int speakerPower = 0,
        bool hasDisplay = false, bool hasBluetooth = false,
        const string& supportedServices = "");

    void displayInfo() const override;
    string getCategory() const override { return "Smart Speaker"; }

    string getVoiceAssistant() const { return voiceAssistant; }
    int getSpeakerPower() const { return speakerPower; }
    bool getHasDisplay() const { return hasDisplay; }
    bool getHasBluetooth() const { return hasBluetooth; }
    string getSupportedServices() const { return supportedServices; }
};
