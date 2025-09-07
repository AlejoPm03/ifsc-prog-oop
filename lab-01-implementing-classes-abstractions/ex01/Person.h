#ifndef PERSON_H
#define PERSON_H

#include <string>

/**
 * @brief Class representing a person with basic attributes
 * 
 * This class stores information about a person including name, age, and height.
 * All attributes are private and can be accessed through public methods.
 */
class Person {
private:
    std::string name;    /* Person's name */
    int age;             /* Person's age */
    double height;       /* Person's height in meters */

public:
    /**
     * @brief Default constructor
     */
    Person();

    /**
     * @brief Parameterized constructor
     * @param name Person's name
     * @param age Person's age
     * @param height Person's height in meters
     */
    Person(const std::string& name, int age, double height);

    /**
     * @brief Set the person's name
     * @param name The name to set
     */
    void setName(const std::string& name);

    /**
     * @brief Get the person's name
     * @return The person's name
     */
    std::string getName() const;

    /**
     * @brief Set the person's age
     * @param age The age to set
     */
    void setAge(int age);

    /**
     * @brief Get the person's age
     * @return The person's age
     */
    int getAge() const;

    /**
     * @brief Set the person's height
     * @param height The height to set in meters
     */
    void setHeight(double height);

    /**
     * @brief Get the person's height
     * @return The person's height in meters
     */
    double getHeight() const;

    /**
     * @brief Print all person's data
     */
    void printData() const;
};

#endif