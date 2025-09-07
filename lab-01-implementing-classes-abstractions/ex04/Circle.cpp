#include "Circle.h"
#include <iostream>
#include <cmath>
#include <iomanip>

Circle::Circle() : radius(0.0), centerX(0.0), centerY(0.0) {
}

Circle::Circle(double radius, double centerX, double centerY) 
    : radius(radius), centerX(centerX), centerY(centerY) {
}

double Circle::calculateArea() const {
    return M_PI * radius * radius;
}

double Circle::calculateDistance(const Circle& other) const {
    double dx = centerX - other.centerX;
    double dy = centerY - other.centerY;
    return sqrt(dx * dx + dy * dy);
}

double Circle::calculateCircumference() const {
    return 2 * M_PI * radius;
}

void Circle::setRadius(double radius) {
    this->radius = radius;
}

void Circle::increaseRadius(double percentage) {
    radius = radius * (1.0 + percentage / 100.0);
}

void Circle::setCenter(double x, double y) {
    centerX = x;
    centerY = y;
}

void Circle::printRadius() const {
    std::cout << "Radius: " << std::fixed << std::setprecision(2) << radius << std::endl;
}

void Circle::printCenter() const {
    std::cout << "Center: (" << std::fixed << std::setprecision(2) 
              << centerX << ", " << centerY << ")" << std::endl;
}

void Circle::printArea() const {
    std::cout << "Area: " << std::fixed << std::setprecision(2) 
              << calculateArea() << std::endl;
}