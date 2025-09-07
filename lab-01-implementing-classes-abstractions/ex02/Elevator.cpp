#include "Elevator.h"

Elevator::Elevator(int capacity, int totalFloors) 
    : currentFloor(0), totalFloors(totalFloors), capacity(capacity), currentPeople(0) {
}

bool Elevator::enter() {
    if (currentPeople < capacity) {
        currentPeople++;
        return true;
    }
    return false;
}

bool Elevator::exit() {
    if (currentPeople > 0) {
        currentPeople--;
        return true;
    }
    return false;
}

bool Elevator::goUp() {
    if (currentFloor < totalFloors) {
        currentFloor++;
        return true;
    }
    return false;
}

bool Elevator::goDown() {
    if (currentFloor > 0) {
        currentFloor--;
        return true;
    }
    return false;
}

int Elevator::getCurrentFloor() const {
    return currentFloor;
}

int Elevator::getTotalFloors() const {
    return totalFloors;
}

int Elevator::getCapacity() const {
    return capacity;
}

int Elevator::getCurrentPeople() const {
    return currentPeople;
}