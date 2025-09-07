#include "Person.h"
#include <iostream>

Person::Person() : name(""), age(0), height(0.0) {
}

Person::Person(const std::string& name, int age, double height) 
    : name(name), age(age), height(height) {
}

void Person::setName(const std::string& name) {
    this->name = name;
}

std::string Person::getName() const {
    return name;
}

void Person::setAge(int age) {
    this->age = age;
}

int Person::getAge() const {
    return age;
}

void Person::setHeight(double height) {
    this->height = height;
}

double Person::getHeight() const {
    return height;
}

void Person::printData() const {
    std::cout << "Name: " << name << std::endl;
    std::cout << "Age: " << age << " years" << std::endl;
    std::cout << "Height: " << height << " meters" << std::endl;
}