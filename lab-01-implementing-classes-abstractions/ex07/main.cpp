#include "Car.h"
#include <iostream>

int main() {
    /* Test default constructor */
    Car car1;
    std::cout << "=== Car 1 - Default Constructor ===" << std::endl;
    car1.displayStatus();
    std::cout << std::endl;

    /* Test parameterized constructor */
    Car car2(30.0);
    std::cout << "=== Car 2 - With 30L initial fuel ===" << std::endl;
    car2.displayStatus();
    std::cout << std::endl;

    /* Test refueling */
    std::cout << "=== Testing Refuel ===" << std::endl;
    std::cout << "Car1 refueling with 25L: " << (car1.refuel(25.0) ? "Success" : "Failed") << std::endl;
    car1.displayStatus();
    std::cout << std::endl;

    /* Test driving */
    std::cout << "=== Testing Driving ===" << std::endl;
    std::cout << "Car1 driving 100km: " << (car1.drive(100.0) ? "Success" : "Failed") << std::endl;
    car1.displayStatus();
    std::cout << std::endl;

    std::cout << "Car2 driving 200km: " << (car2.drive(200.0) ? "Success" : "Failed") << std::endl;
    car2.displayStatus();
    std::cout << std::endl;

    /* Test insufficient fuel scenario */
    std::cout << "=== Testing Insufficient Fuel ===" << std::endl;
    std::cout << "Car1 trying to drive 500km: " << (car1.drive(500.0) ? "Success" : "Failed - Insufficient fuel") << std::endl;
    std::cout << "Car1 can travel 500km? " << (car1.canTravel(500.0) ? "Yes" : "No") << std::endl;
    std::cout << "Car1 can travel 200km? " << (car1.canTravel(200.0) ? "Yes" : "No") << std::endl;
    std::cout << std::endl;

    /* Test overfilling */
    std::cout << "=== Testing Tank Capacity Limits ===" << std::endl;
    std::cout << "Car1 current fuel: " << car1.getFuel() << "L" << std::endl;
    std::cout << "Car1 refueling with 40L: " << (car1.refuel(40.0) ? "Success" : "Failed") << std::endl;
    car1.displayStatus();
    std::cout << std::endl;

    /* Test complete journey simulation */
    std::cout << "=== Complete Journey Simulation ===" << std::endl;
    Car car3;
    
    /* Start with full tank */
    car3.refuel(50.0);
    std::cout << "Car3 after full refuel:" << std::endl;
    car3.displayStatus();
    
    /* Multiple trips */
    std::cout << "\nTrip 1 - 150km: " << (car3.drive(150.0) ? "Success" : "Failed") << std::endl;
    std::cout << "Trip 2 - 200km: " << (car3.drive(200.0) ? "Success" : "Failed") << std::endl;
    std::cout << "Trip 3 - 300km: " << (car3.drive(300.0) ? "Success" : "Failed") << std::endl;
    
    /* Check if we can complete another trip */
    std::cout << "\nCan complete 100km trip? " << (car3.canTravel(100.0) ? "Yes" : "No") << std::endl;
    std::cout << "Attempting 100km trip: " << (car3.drive(100.0) ? "Success" : "Failed") << std::endl;
    
    std::cout << "\nFinal status:" << std::endl;
    car3.displayStatus();
    
    /* Refuel and continue */
    std::cout << "\nRefueling with 20L: " << (car3.refuel(20.0) ? "Success" : "Failed") << std::endl;
    std::cout << "Now attempting 100km trip: " << (car3.drive(100.0) ? "Success" : "Failed") << std::endl;
    
    std::cout << "\nFinal journey status:" << std::endl;
    car3.displayStatus();

    return 0;
}