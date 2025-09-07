#include "Elevator.h"
#include <iostream>

int main() {
    /* Create an elevator with capacity 8 and 10 floors */
    Elevator elevator(8, 10);

    std::cout << "=== Initial State ===" << std::endl;
    std::cout << "Floor: " << elevator.getCurrentFloor() << std::endl;
    std::cout << "People: " << elevator.getCurrentPeople() << std::endl;
    std::cout << "Capacity: " << elevator.getCapacity() << std::endl;
    std::cout << "Total floors: " << elevator.getTotalFloors() << std::endl;
    std::cout << std::endl;

    /* Test entering people */
    std::cout << "=== Testing Enter ===" << std::endl;
    for (int i = 0; i < 10; i++) {
        bool success = elevator.enter();
        std::cout << "Person " << (i+1) << " entering: " << (success ? "Success" : "Failed - Full") << std::endl;
        std::cout << "Current people: " << elevator.getCurrentPeople() << std::endl;
    }
    std::cout << std::endl;

    /* Test going up */
    std::cout << "=== Testing Go Up ===" << std::endl;
    for (int i = 0; i < 12; i++) {
        bool success = elevator.goUp();
        std::cout << "Going up: " << (success ? "Success" : "Failed - Top floor") << std::endl;
        std::cout << "Current floor: " << elevator.getCurrentFloor() << std::endl;
    }
    std::cout << std::endl;

    /* Test going down */
    std::cout << "=== Testing Go Down ===" << std::endl;
    for (int i = 0; i < 12; i++) {
        bool success = elevator.goDown();
        std::cout << "Going down: " << (success ? "Success" : "Failed - Ground floor") << std::endl;
        std::cout << "Current floor: " << elevator.getCurrentFloor() << std::endl;
    }
    std::cout << std::endl;

    /* Test exiting people */
    std::cout << "=== Testing Exit ===" << std::endl;
    for (int i = 0; i < 10; i++) {
        bool success = elevator.exit();
        std::cout << "Person " << (i+1) << " exiting: " << (success ? "Success" : "Failed - Empty") << std::endl;
        std::cout << "Current people: " << elevator.getCurrentPeople() << std::endl;
    }

    return 0;
}