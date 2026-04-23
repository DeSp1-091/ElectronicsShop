#include "Electronics.h"

using namespace std;

Electronics::Electronics(const string& model, const string& brand, double price, int power)
    : model(model), brand(brand), price(price), power(power) {
}