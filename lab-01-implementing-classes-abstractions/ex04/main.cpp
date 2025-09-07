#include "Circle.h"
#include <iostream>

int main() {
    /* Test default constructor */
    Circle circle1;
    std::cout << "=== Default Constructor ===" << std::endl;
    circle1.printRadius();
    circle1.printCenter();
    circle1.printArea();
    std::cout << std::endl;

    /* Test parameterized constructor */
    Circle circle2(5.0, 3.0, 4.0);
    std::cout << "=== Parameterized Constructor ===" << std::endl;
    circle2.printRadius();
    circle2.printCenter();
    circle2.printArea();
    std::cout << std::endl;

    /* Test setRadius */
    std::cout << "=== Testing setRadius ===" << std::endl;
    circle1.setRadius(3.0);
    std::cout << "After setting radius to 3.0:" << std::endl;
    circle1.printRadius();
    circle1.printArea();
    std::cout << std::endl;

    /* Test setCenter */
    std::cout << "=== Testing setCenter ===" << std::endl;
    circle1.setCenter(1.0, 2.0);
    std::cout << "After setting center to (1.0, 2.0):" << std::endl;
    circle1.printCenter();
    std::cout << std::endl;

    /* Test increaseRadius */
    std::cout << "=== Testing increaseRadius ===" << std::endl;
    std::cout << "Before increasing radius by 50%:" << std::endl;
    circle2.printRadius();
    circle2.printArea();
    
    circle2.increaseRadius(50.0);
    std::cout << "After increasing radius by 50%:" << std::endl;
    circle2.printRadius();
    circle2.printArea();
    std::cout << std::endl;

    /* Create another circle for testing */
    Circle circle3(2.0, 8.0, 6.0);
    std::cout << "=== Circle 3 ===" << std::endl;
    circle3.printRadius();
    circle3.printCenter();
    circle3.printArea();

    return 0;
}