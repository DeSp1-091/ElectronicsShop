#include "Electronics.h"
#include "Laptop.h"
#include "Smartphone.h"
#include "SmartWatch.h"
#include "SmartSpeaker.h"
#include <vector>
#include <memory>
#include <limits>

using namespace std;

void showMenu() {
    cout << "\n=== ELECTRONICS STORE ===" << endl;
    cout << "1. Show all products" << endl;
    cout << "2. Select product by number" << endl;
    cout << "3. Show products by category" << endl;
    cout << "4. Exit" << endl;
    cout << "Your choice: ";
}

void showCategoryMenu() {
    cout << "\n=== CATEGORIES ===" << endl;
    cout << "1. Laptops" << endl;
    cout << "2. Smartphones" << endl;
    cout << "3. Smart Watches" << endl;
    cout << "4. Smart Speakers" << endl;
    cout << "5. All Portable Devices" << endl;
    cout << "6. All Home Appliances" << endl;
    cout << "Your choice: ";
}

int main() {
    vector<unique_ptr<Electronics>> warehouse;

    warehouse.push_back(make_unique<Laptop>("MacBook Pro 14", "Apple", 199999, 96, 1550, 17, 14.2, "M3 Pro", 18, 512));
    warehouse.push_back(make_unique<Laptop>("XPS 15", "Dell", 169999, 130, 1950, 12, 15.6, "Intel i7-13700H", 32, 1024));
    warehouse.push_back(make_unique<Laptop>("ThinkPad X1", "Lenovo", 149999, 65, 1130, 15, 14.0, "Intel i7-1365U", 16, 512));

    warehouse.push_back(make_unique<Smartphone>("iPhone 15 Pro", "Apple", 129999, 20, 187, 23, "Natural Titanium", "146.6 x 70.6 x 8.25 mm", "1 year", 6.1, 48, 256, 8, "iOS 17"));
    warehouse.push_back(make_unique<Smartphone>("Galaxy S24 Ultra", "Samsung", 139999, 25, 232, 25, "Titanium Gray", "162.3 x 79.0 x 8.6 mm", "2 years", 6.8, 200, 512, 12, "Android 14"));
    warehouse.push_back(make_unique<Smartphone>("Pixel 8 Pro", "Google", 89999, 30, 213, 24, "Obsidian", "162.6 x 76.5 x 8.8 mm", "1 year", 6.7, 50, 256, 12, "Android 14"));

    warehouse.push_back(make_unique<SmartWatch>("Watch Ultra 2", "Apple", 74999, 5, 61, 36, 1.9, true, true, "Titanium"));
    warehouse.push_back(make_unique<SmartWatch>("Watch 6 Classic", "Samsung", 39999, 4, 52, 40, 1.5, true, true, "Leather"));
    warehouse.push_back(make_unique<SmartWatch>("Versa 4", "Fitbit", 19999, 3, 38, 24, 1.6, true, false, "Silicone"));

    warehouse.push_back(make_unique<SmartSpeaker>("Station Max", "Yandex", 24999, 65, "Black", "250 x 120 x 120 mm", "1 year", "Yandex Alice", 50, true, true, "Yandex Music, Kinopoisk, YouTube"));
    warehouse.push_back(make_unique<SmartSpeaker>("Station Mini", "Yandex", 4999, 10, "White", "90 x 90 x 40 mm", "1 year", "Yandex Alice", 10, false, true, "Yandex Music"));
    warehouse.push_back(make_unique<SmartSpeaker>("Echo Dot 5", "Amazon", 6999, 15, "Charcoal", "100 x 100 x 89 mm", "1 year", "Alexa", 15, false, true, "Amazon Music, Spotify"));
    warehouse.push_back(make_unique<SmartSpeaker>("HomePod Mini", "Apple", 11999, 20, "White", "84 x 97 x 97 mm", "1 year", "Siri", 20, false, true, "Apple Music"));
    warehouse.push_back(make_unique<SmartSpeaker>("Nest Audio", "Google", 8999, 30, "Chalk", "175 x 124 x 78 mm", "1 year", "Google Assistant", 30, false, true, "YouTube Music, Spotify"));

    int choice, subChoice;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
        case 1: {
            cout << "\n=== ALL PRODUCTS ===" << endl;
            for (size_t i = 0; i < warehouse.size(); ++i) {
                cout << "\n[" << i + 1 << "] ";
                warehouse[i]->displayInfo();
                cout << "------------------------" << endl;
            }
            break;
        }
        case 2: {
            int productNum;
            cout << "\nEnter product number (1-" << warehouse.size() << "): ";
            cin >> productNum;

            if (productNum >= 1 && productNum <= static_cast<int>(warehouse.size())) {
                cout << "\n=== PRODUCT INFORMATION ===" << endl;
                warehouse[productNum - 1]->displayInfo();
            }
            else {
                cout << "Invalid product number!" << endl;
            }
            break;
        }
        case 3: {
            showCategoryMenu();
            cin >> subChoice;

            cout << "\n=== PRODUCTS IN CATEGORY: ";
            bool found = false;

            switch (subChoice) {
            case 1: {
                cout << "Laptops ===" << endl;
                for (size_t i = 0; i < warehouse.size(); ++i) {
                    if (warehouse[i]->getCategory() == "Laptop" ) {
                        cout << "\n[" << i + 1 << "] ";
                        warehouse[i]->displayInfo();
                        cout << "------------------------" << endl;
                        found = true;
                    }
                }
                break;
            }
            case 2: {
                cout << "Smartphones ===" << endl;
                for (size_t i = 0; i < warehouse.size(); ++i) {
                    if (warehouse[i]->getCategory().find("Smartphone") != string::npos) {
                        cout << "\n[" << i + 1 << "] ";
                        warehouse[i]->displayInfo();
                        cout << "------------------------" << endl;
                        found = true;
                    }
                }
                break;
            }
            case 3: {
                cout << "Smart Watches ===" << endl;
                for (size_t i = 0; i < warehouse.size(); ++i) {
                    if (warehouse[i]->getCategory() == "Smart Watch") {
                        cout << "\n[" << i + 1 << "] ";
                        warehouse[i]->displayInfo();
                        cout << "------------------------" << endl;
                        found = true;
                    }
                }
                break;
            }
            case 4: {
                cout << "Smart Speakers ===" << endl;
                for (size_t i = 0; i < warehouse.size(); ++i) {
                    if (warehouse[i]->getCategory() == "Smart Speaker") {
                        cout << "\n[" << i + 1 << "] ";
                        warehouse[i]->displayInfo();
                        cout << "------------------------" << endl;
                        found = true;
                    }
                }
                break;
            }
            case 5: {
                cout << "All Portable Devices (Laptops, Smartphones & Smart Watches) ===" << endl;
                for (size_t i = 0; i < warehouse.size(); ++i) {
                    string category = warehouse[i]->getCategory();
                    if (category == "Laptop" ||
                        category.find("Smartphone") != string::npos ||
                        category == "Smart Watch") {
                        cout << "\n[" << i + 1 << "] ";
                        warehouse[i]->displayInfo();
                        cout << "------------------------" << endl;
                        found = true;
                    }
                }
                break;
            }
            case 6: {
                cout << "All Home Appliances (Smartphones & Smart Speakers) ===" << endl;
                for (size_t i = 0; i < warehouse.size(); ++i) {
                    string category = warehouse[i]->getCategory();
                    if (category.find("Smartphone") != string::npos ||
                        category == "Smart Speaker") {
                        cout << "\n[" << i + 1 << "] ";
                        warehouse[i]->displayInfo();
                        cout << "------------------------" << endl;
                        found = true;
                    }
                }
                break;
            }
            default:
                cout << "Invalid choice!" << endl;
                continue;
            }

            if (!found) {
                cout << "No products found in this category." << endl;
            }
            break;
        }
        case 4:
            cout << "Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 4);

    return 0;
}