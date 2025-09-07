#include "Car.h"
#include <iostream>
#include <iomanip>

Car::Car() : fuel(0.0), totalDistance(0.0) {
}

Car::Car(double initialFuel) : fuel(initialFuel), totalDistance(0.0) {
    if (fuel > TANK_CAPACITY) {
        fuel = TANK_CAPACITY;
    }
    if (fuel < 0) {
        fuel = 0;
    }
}

bool Car::refuel(double amount) {
    if (amount <= 0) {
        return false;
    }
    
    if (fuel + amount <= TANK_CAPACITY) {
        fuel += amount;
        return true;
    } else if (fuel < TANK_CAPACITY) {
        fuel = TANK_CAPACITY;  /* Fill to capacity */
        return true;
    }
    return false;  /* Tank already full */
}

bool Car::drive(double distance) {
    if (distance <= 0) {
        return false;
    }
    
    double fuelNeeded = distance / FUEL_EFFICIENCY;
    
    if (fuelNeeded <= fuel) {
        fuel -= fuelNeeded;
        totalDistance += distance;
        return true;
    }
    return false;  /* Insufficient fuel */
}

double Car::getFuel() const {
    return fuel;
}

double Car::getTotalDistance() const {
    return totalDistance;
}

double Car::getMaxDistance() const {
    return fuel * FUEL_EFFICIENCY;
}

int Car::getTankCapacity() const {
    return TANK_CAPACITY;
}

int Car::getFuelEfficiency() const {
    return FUEL_EFFICIENCY;
}

bool Car::canTravel(double distance) const {
    if (distance <= 0) {
        return true;
    }
    return (distance / FUEL_EFFICIENCY) <= fuel;
}

void Car::displayStatus() const {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "=== Car Status ===" << std::endl;
    std::cout << "Fuel: " << fuel << "/" << TANK_CAPACITY << " liters" << std::endl;
    std::cout << "Total Distance: " << totalDistance << " km" << std::endl;
    std::cout << "Max Distance with current fuel: " << getMaxDistance() << " km" << std::endl;
    std::cout << "Fuel Efficiency: " << FUEL_EFFICIENCY << " km/liter" << std::endl;
}