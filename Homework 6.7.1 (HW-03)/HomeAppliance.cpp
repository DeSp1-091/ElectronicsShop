#include "HomeAppliance.h"

using namespace std;

HomeAppliance::HomeAppliance(const string& model, const string& brand,
    double price, int power, const string& color,
    const string& dimensions, const string& warrantyPeriod)
    : Electronics(model, brand, price, power), color(color), dimensions(dimensions), warrantyPeriod(warrantyPeriod) {
}

void HomeAppliance::displayInfo() const {
	cout << "=== " << getCategory() << " ===" << endl;
    cout << "Model: " << model << endl;
    cout << "Brand: " << brand << endl;
    cout << "Price: " << price << " RUB" << endl;
    cout << "Power: " << power << " W" << endl;
    cout << "Color: " << color << endl;
    cout << "Dimensions: " << dimensions << endl;
    cout << "Warranty: " << warrantyPeriod << endl;
}