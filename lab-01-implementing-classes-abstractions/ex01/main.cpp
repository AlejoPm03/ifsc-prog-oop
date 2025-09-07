#include "Person.h"
#include <iostream>

/**
 * @brief Test program for the Person class
 * 
 * This program tests all the interface methods of the Person class.
 */
int main() {
    /* Test default constructor */
    Person person1;
    std::cout << "=== Testing default constructor ===" << std::endl;
    person1.printData();
    std::cout << std::endl;

    /* Test parameterized constructor */
    Person person2("John Doe", 25, 1.75);
    std::cout << "=== Testing parameterized constructor ===" << std::endl;
    person2.printData();
    std::cout << std::endl;

    /* Test setters */
    std::cout << "=== Testing setters ===" << std::endl;
    person1.setName("Jane Smith");
    person1.setAge(30);
    person1.setHeight(1.68);
    person1.printData();
    std::cout << std::endl;

    /* Test getters */
    std::cout << "=== Testing getters ===" << std::endl;
    std::cout << "Person 2 - Name: " << person2.getName() << std::endl;
    std::cout << "Person 2 - Age: " << person2.getAge() << std::endl;
    std::cout << "Person 2 - Height: " << person2.getHeight() << std::endl;
    std::cout << std::endl;

    /* Test modifying person2 */
    std::cout << "=== Testing modifications ===" << std::endl;
    person2.setAge(26);
    person2.setHeight(1.76);
    std::cout << "After birthday and growth:" << std::endl;
    person2.printData();

    return 0;
}