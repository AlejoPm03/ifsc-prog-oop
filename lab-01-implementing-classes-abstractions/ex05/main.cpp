#include "Television.h"
#include <iostream>

int main() {
    Television tv;

    std::cout << "=== Initial State ===" << std::endl;
    tv.displayStatus();
    std::cout << std::endl;

    /* Test turning on */
    std::cout << "=== Turning TV On ===" << std::endl;
    tv.turnOn();
    tv.displayStatus();
    std::cout << std::endl;

    /* Test volume controls */
    std::cout << "=== Testing Volume Controls ===" << std::endl;
    for (int i = 0; i < 5; i++) {
        tv.volumeUp();
        std::cout << "Volume up: " << tv.getVolume() << std::endl;
    }
    
    tv.setVolume(50);
    std::cout << "Set volume to 50: " << tv.getVolume() << std::endl;
    
    for (int i = 0; i < 3; i++) {
        tv.volumeDown();
        std::cout << "Volume down: " << tv.getVolume() << std::endl;
    }
    std::cout << std::endl;

    /* Test channel controls */
    std::cout << "=== Testing Channel Controls ===" << std::endl;
    for (int i = 0; i < 5; i++) {
        tv.channelUp();
        std::cout << "Channel up: " << tv.getChannel() << std::endl;
    }
    
    tv.setChannel(25);
    std::cout << "Set channel to 25: " << tv.getChannel() << std::endl;
    
    for (int i = 0; i < 3; i++) {
        tv.channelDown();
        std::cout << "Channel down: " << tv.getChannel() << std::endl;
    }
    std::cout << std::endl;

    /* Test boundary conditions */
    std::cout << "=== Testing Boundary Conditions ===" << std::endl;
    tv.setVolume(100);
    std::cout << "Volume at max: " << tv.getVolume() << std::endl;
    bool result = tv.volumeUp();
    std::cout << "Volume up from max: " << (result ? "Success" : "Failed") << std::endl;
    
    tv.setChannel(75);
    std::cout << "Channel at max: " << tv.getChannel() << std::endl;
    result = tv.channelUp();
    std::cout << "Channel up from max: " << (result ? "Success" : "Failed") << std::endl;
    std::cout << std::endl;

    /* Test invalid inputs */
    std::cout << "=== Testing Invalid Inputs ===" << std::endl;
    result = tv.setVolume(150);
    std::cout << "Set volume to 150: " << (result ? "Success" : "Failed") << std::endl;
    
    result = tv.setChannel(100);
    std::cout << "Set channel to 100: " << (result ? "Success" : "Failed") << std::endl;
    std::cout << std::endl;

    /* Test turning off */
    std::cout << "=== Turning TV Off ===" << std::endl;
    tv.displayStatus();
    tv.turnOff();
    std::cout << "After turning off:" << std::endl;
    tv.displayStatus();
    
    /* Test operations when off */
    result = tv.volumeUp();
    std::cout << "Volume up when off: " << (result ? "Success" : "Failed") << std::endl;

    return 0;
}