#include "AirConditioner.h"
#include <iostream>

int main() {
    /* Create two air conditioners as specified in the exercise */
    AirConditioner ac1(25.0);  /* 25°C external temperature */
    AirConditioner ac2(31.0);  /* 31°C external temperature */

    std::cout << "=== Initial State ===" << std::endl;
    std::cout << "Air Conditioner 1:" << std::endl;
    ac1.displayStatus();
    std::cout << std::endl;
    
    std::cout << "Air Conditioner 2:" << std::endl;
    ac2.displayStatus();
    std::cout << std::endl;

    /* Set AC1 to medium power (5) and AC2 to maximum power (10) */
    std::cout << "=== Setting Power Levels ===" << std::endl;
    ac1.setPowerLevel(5);  /* Medium power */
    ac2.setPowerLevel(10); /* Maximum power */
    
    std::cout << "Air Conditioner 1 (Medium Power - 5):" << std::endl;
    ac1.displayStatus();
    std::cout << std::endl;
    
    std::cout << "Air Conditioner 2 (Maximum Power - 10):" << std::endl;
    ac2.displayStatus();
    std::cout << std::endl;

    /* Test power adjustment methods */
    std::cout << "=== Testing Power Adjustments ===" << std::endl;
    std::cout << "AC1 - Testing increase/decrease power:" << std::endl;
    std::cout << "Current power: " << ac1.getPowerLevel() << std::endl;
    
    ac1.increasePower();
    std::cout << "After increase: " << ac1.getPowerLevel() << std::endl;
    
    ac1.decreasePower();
    ac1.decreasePower();
    std::cout << "After 2 decreases: " << ac1.getPowerLevel() << std::endl;
    std::cout << "Room temperature: " << ac1.getRoomTemperature() << "°C" << std::endl;
    std::cout << std::endl;

    /* Test boundary conditions */
    std::cout << "=== Testing Boundary Conditions ===" << std::endl;
    
    /* Test maximum power boundary */
    std::cout << "AC2 at max power, trying to increase:" << std::endl;
    bool result = ac2.increasePower();
    std::cout << "Increase from max: " << (result ? "Success" : "Failed") << std::endl;
    std::cout << "Power level: " << ac2.getPowerLevel() << std::endl;
    
    /* Test minimum power boundary */
    AirConditioner ac3(28.0);
    std::cout << "AC3 at min power (0), trying to decrease:" << std::endl;
    result = ac3.decreasePower();
    std::cout << "Decrease from min: " << (result ? "Success" : "Failed") << std::endl;
    std::cout << "Power level: " << ac3.getPowerLevel() << std::endl;
    std::cout << std::endl;

    /* Test invalid power level */
    std::cout << "=== Testing Invalid Power Levels ===" << std::endl;
    result = ac3.setPowerLevel(15);
    std::cout << "Set power to 15: " << (result ? "Success" : "Failed") << std::endl;
    
    result = ac3.setPowerLevel(-1);
    std::cout << "Set power to -1: " << (result ? "Success" : "Failed") << std::endl;
    std::cout << std::endl;

    /* Final comparison as requested in exercise */
    std::cout << "=== Final Results (as requested) ===" << std::endl;
    std::cout << "Environment 1 (25°C external, power 5): " << ac1.getRoomTemperature() << "°C" << std::endl;
    std::cout << "Environment 2 (31°C external, power 10): " << ac2.getRoomTemperature() << "°C" << std::endl;

    return 0;
}