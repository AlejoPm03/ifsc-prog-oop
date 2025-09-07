#ifndef CLOCK_H
#define CLOCK_H

/**
 * @brief Class representing a clock to store time (hour, minute, second)
 * 
 * This class manages time components and provides methods to set, get,
 * and advance the time by one second.
 */
class Clock {
private:
    int hour;      /* Hour component (0-23) */
    int minute;    /* Minute component (0-59) */
    int second;    /* Second component (0-59) */

public:
    /**
     * @brief Default constructor - initializes time to 00:00:00
     */
    Clock();

    /**
     * @brief Parameterized constructor
     * @param hour Initial hour (0-23)
     * @param minute Initial minute (0-59)
     * @param second Initial second (0-59)
     */
    Clock(int hour, int minute, int second);

    /**
     * @brief Set the time
     * @param hour Hour to set (0-23)
     * @param minute Minute to set (0-59)
     * @param second Second to set (0-59)
     */
    void setTime(int hour, int minute, int second);

    /**
     * @brief Get the current time
     * @param hour Reference to store hour
     * @param minute Reference to store minute
     * @param second Reference to store second
     */
    void getTime(int& hour, int& minute, int& second) const;

    /**
     * @brief Advance time by one second
     * Updates minute and hour when necessary
     */
    void tick();

    /**
     * @brief Display the current time in HH:MM:SS format
     */
    void displayTime() const;
};

#endif