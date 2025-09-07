#include "Clock.h"
#include <iostream>

int main() {
    /* Test default constructor */
    Clock clock1;
    std::cout << "=== Default Constructor ===" << std::endl;
    std::cout << "Initial time: ";
    clock1.displayTime();
    std::cout << std::endl;

    /* Test parameterized constructor */
    Clock clock2(23, 59, 58);
    std::cout << "=== Parameterized Constructor ===" << std::endl;
    std::cout << "Clock2 time: ";
    clock2.displayTime();
    std::cout << std::endl;

    /* Test setTime method */
    std::cout << "=== Testing setTime ===" << std::endl;
    clock1.setTime(12, 30, 45);
    std::cout << "After setTime(12, 30, 45): ";
    clock1.displayTime();
    std::cout << std::endl;

    /* Test getTime method */
    std::cout << "=== Testing getTime ===" << std::endl;
    int h, m, s;
    clock1.getTime(h, m, s);
    std::cout << "Retrieved time: " << h << ":" << m << ":" << s << std::endl;
    std::cout << std::endl;

    /* Test tick method - normal increment */
    std::cout << "=== Testing tick (normal) ===" << std::endl;
    std::cout << "Before tick: ";
    clock1.displayTime();
    clock1.tick();
    std::cout << "After tick: ";
    clock1.displayTime();
    std::cout << std::endl;

    /* Test tick method - minute rollover */
    std::cout << "=== Testing tick (minute rollover) ===" << std::endl;
    clock2.displayTime();
    clock2.tick();
    std::cout << "After tick: ";
    clock2.displayTime();
    clock2.tick();
    std::cout << "After another tick: ";
    clock2.displayTime();
    std::cout << std::endl;

    /* Test tick method - hour rollover */
    std::cout << "=== Testing tick (day rollover) ===" << std::endl;
    Clock clock3(23, 59, 59);
    std::cout << "Before midnight tick: ";
    clock3.displayTime();
    clock3.tick();
    std::cout << "After midnight tick: ";
    clock3.displayTime();

    return 0;
}