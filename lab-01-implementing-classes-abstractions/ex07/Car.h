#ifndef CAR_H
#define CAR_H

/**
 * @brief Class representing a car with fuel management
 * 
 * This class manages a car with a 50-liter fuel tank and 15 km/liter
 * fuel consumption. It tracks fuel level and total distance traveled.
 */
class Car {
private:
    double fuel;           /* Current fuel in liters */
    double totalDistance;  /* Total distance traveled in km */
    static const int TANK_CAPACITY = 50;        /* Maximum tank capacity in liters */
    static const int FUEL_EFFICIENCY = 15;      /* Kilometers per liter */

public:
    /**
     * @brief Default constructor - car starts with empty tank and no distance
     */
    Car();

    /**
     * @brief Parameterized constructor
     * @param initialFuel Initial fuel amount in liters
     */
    Car(double initialFuel);

    /**
     * @brief Add fuel to the tank
     * @param amount Amount of fuel to add in liters
     * @return true if fuel was added successfully, false if would exceed capacity
     */
    bool refuel(double amount);

    /**
     * @brief Move the car for a specified distance
     * @param distance Distance to travel in kilometers
     * @return true if car moved successfully, false if insufficient fuel
     */
    bool drive(double distance);

    /**
     * @brief Get current fuel level
     * @return Current fuel in liters
     */
    double getFuel() const;

    /**
     * @brief Get total distance traveled
     * @return Total distance in kilometers
     */
    double getTotalDistance() const;

    /**
     * @brief Get maximum distance possible with current fuel
     * @return Maximum distance in kilometers
     */
    double getMaxDistance() const;

    /**
     * @brief Get tank capacity
     * @return Tank capacity in liters
     */
    int getTankCapacity() const;

    /**
     * @brief Get fuel efficiency
     * @return Fuel efficiency in km/liter
     */
    int getFuelEfficiency() const;

    /**
     * @brief Check if car can travel a specified distance
     * @param distance Distance to check in kilometers
     * @return true if car has enough fuel, false otherwise
     */
    bool canTravel(double distance) const;

    /**
     * @brief Display current car status
     */
    void displayStatus() const;
};

#endif