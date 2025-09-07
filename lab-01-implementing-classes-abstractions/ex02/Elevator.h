#ifndef ELEVATOR_H
#define ELEVATOR_H

/**
 * @brief Class representing an elevator in a building
 * 
 * This class manages elevator state including current floor, total floors,
 * capacity, and current number of people inside.
 */
class Elevator {
private:
    int currentFloor;    /* Current floor (0 = ground floor) */
    int totalFloors;     /* Total floors in building (excluding ground floor) */
    int capacity;        /* Maximum capacity of the elevator */
    int currentPeople;   /* Current number of people in elevator */

public:
    /**
     * @brief Constructor for Elevator
     * @param capacity Maximum capacity of the elevator
     * @param totalFloors Total floors in building (excluding ground floor)
     */
    Elevator(int capacity, int totalFloors);

    /**
     * @brief Add one person to the elevator
     * @return true if person was added, false if elevator is full
     */
    bool enter();

    /**
     * @brief Remove one person from the elevator
     * @return true if person was removed, false if elevator is empty
     */
    bool exit();

    /**
     * @brief Move elevator up one floor
     * @return true if elevator moved up, false if already at top floor
     */
    bool goUp();

    /**
     * @brief Move elevator down one floor
     * @return true if elevator moved down, false if already at ground floor
     */
    bool goDown();

    /**
     * @brief Get current floor
     * @return Current floor number
     */
    int getCurrentFloor() const;

    /**
     * @brief Get total floors in building
     * @return Total floors (excluding ground floor)
     */
    int getTotalFloors() const;

    /**
     * @brief Get elevator capacity
     * @return Maximum capacity
     */
    int getCapacity() const;

    /**
     * @brief Get current number of people in elevator
     * @return Current number of people
     */
    int getCurrentPeople() const;
};

#endif