#include "AirConditioner.h"
#include <iostream>
#include <iomanip>

AirConditioner::AirConditioner() : powerLevel(0), externalTemp(25.0) {
}

AirConditioner::AirConditioner(double externalTemp) : powerLevel(0), externalTemp(externalTemp) {
}

void AirConditioner::setExternalTemperature(double temp) {
    externalTemp = temp;
}

double AirConditioner::getExternalTemperature() const {
    return externalTemp;
}

bool AirConditioner::setPowerLevel(int power) {
    if (power >= 0 && power <= MAX_POWER) {
        powerLevel = power;
        return true;
    }
    return false;
}

int AirConditioner::getPowerLevel() const {
    return powerLevel;
}

bool AirConditioner::increasePower() {
    if (powerLevel < MAX_POWER) {
        powerLevel++;
        return true;
    }
    return false;
}

bool AirConditioner::decreasePower() {
    if (powerLevel > 0) {
        powerLevel--;
        return true;
    }
    return false;
}

double AirConditioner::getRoomTemperature() const {
    return externalTemp - getTemperatureReduction();
}

double AirConditioner::getTemperatureReduction() const {
    return powerLevel * TEMP_REDUCTION_PER_UNIT;
}

void AirConditioner::displayStatus() const {
    std::cout << std::fixed << std::setprecision(1);
    std::cout << "=== Air Conditioner Status ===" << std::endl;
    std::cout << "Power Level: " << powerLevel << "/" << MAX_POWER << std::endl;
    std::cout << "External Temperature: " << externalTemp << "°C" << std::endl;
    std::cout << "Temperature Reduction: " << getTemperatureReduction() << "°C" << std::endl;
    std::cout << "Room Temperature: " << getRoomTemperature() << "°C" << std::endl;
}