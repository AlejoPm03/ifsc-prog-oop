#ifndef AIR_CONDITIONER_H
#define AIR_CONDITIONER_H

/**
 * @brief Class representing an air conditioner with temperature control
 * 
 * This class manages an air conditioner with 10 power levels.
 * Each power unit reduces temperature by 1.8°C, with total variation
 * range of 0°C to 18°C.
 */
class AirConditioner {
private:
    int powerLevel;          /* Current power level (0-10) */
    double externalTemp;     /* External temperature in Celsius */
    static const int MAX_POWER = 10;           /* Maximum power level */
    static constexpr double TEMP_REDUCTION_PER_UNIT = 1.8;  /* Temperature reduction per power unit */

public:
    /**
     * @brief Default constructor - AC starts off (power level 0)
     */
    AirConditioner();

    /**
     * @brief Parameterized constructor
     * @param externalTemp Initial external temperature
     */
    AirConditioner(double externalTemp);

    /**
     * @brief Set the external temperature
     * @param temp External temperature in Celsius
     */
    void setExternalTemperature(double temp);

    /**
     * @brief Get the external temperature
     * @return External temperature in Celsius
     */
    double getExternalTemperature() const;

    /**
     * @brief Set the power level
     * @param power Power level (0-10)
     * @return true if power was set successfully, false if invalid level
     */
    bool setPowerLevel(int power);

    /**
     * @brief Get current power level
     * @return Current power level (0-10)
     */
    int getPowerLevel() const;

    /**
     * @brief Increase power level by one
     * @return true if power was increased, false if already at maximum
     */
    bool increasePower();

    /**
     * @brief Decrease power level by one
     * @return true if power was decreased, false if already at minimum
     */
    bool decreasePower();

    /**
     * @brief Calculate the resulting room temperature
     * @return Room temperature considering external temp and cooling effect
     */
    double getRoomTemperature() const;

    /**
     * @brief Get the temperature reduction achieved
     * @return Temperature reduction in Celsius
     */
    double getTemperatureReduction() const;

    /**
     * @brief Display current AC status
     */
    void displayStatus() const;
};

#endif