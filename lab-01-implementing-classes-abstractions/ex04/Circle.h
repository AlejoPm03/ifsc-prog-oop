#ifndef CIRCLE_H
#define CIRCLE_H

/**
 * @brief Class representing a circle with center coordinates and radius
 * 
 * This class provides methods to manage circle properties including
 * private methods for calculations and public methods for manipulation.
 */
class Circle {
private:
    double radius;    /* Circle radius */
    double centerX;   /* X coordinate of center */
    double centerY;   /* Y coordinate of center */

    /**
     * @brief Calculate the area of the circle
     * @return Area of the circle
     */
    double calculateArea() const;

    /**
     * @brief Calculate distance between centers of two circles
     * @param other The other circle
     * @return Distance between centers
     */
    double calculateDistance(const Circle& other) const;

    /**
     * @brief Calculate the circumference of the circle
     * @return Circumference of the circle
     */
    double calculateCircumference() const;

public:
    /**
     * @brief Default constructor - creates circle with radius 0 at origin
     */
    Circle();

    /**
     * @brief Parameterized constructor
     * @param radius Initial radius
     * @param centerX X coordinate of center
     * @param centerY Y coordinate of center
     */
    Circle(double radius, double centerX, double centerY);

    /**
     * @brief Set the circle radius
     * @param radius New radius value
     */
    void setRadius(double radius);

    /**
     * @brief Increase the radius by a percentage
     * @param percentage Percentage to increase (e.g., 10 for 10% increase)
     */
    void increaseRadius(double percentage);

    /**
     * @brief Set the center coordinates
     * @param x X coordinate
     * @param y Y coordinate
     */
    void setCenter(double x, double y);

    /**
     * @brief Print the radius value
     */
    void printRadius() const;

    /**
     * @brief Print the center coordinates
     */
    void printCenter() const;

    /**
     * @brief Print the area of the circle
     */
    void printArea() const;
};

#endif