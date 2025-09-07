#ifndef TELEVISION_H
#define TELEVISION_H

/**
 * @brief Class representing a television with volume and channel controls
 * 
 * This class manages television state including volume level (0-100)
 * and channel selection (0-75).
 */
class Television {
private:
    int volume;     /* Volume level (0-100) */
    int channel;    /* Current channel (0-75) */
    bool powerOn;   /* Power state */

public:
    /**
     * @brief Default constructor - TV starts off, volume 0, channel 0
     */
    Television();

    /**
     * @brief Turn the television on
     */
    void turnOn();

    /**
     * @brief Turn the television off
     */
    void turnOff();

    /**
     * @brief Check if television is powered on
     * @return true if TV is on, false otherwise
     */
    bool isPowerOn() const;

    /**
     * @brief Increase volume by one unit
     * @return true if volume was increased, false if already at maximum
     */
    bool volumeUp();

    /**
     * @brief Decrease volume by one unit
     * @return true if volume was decreased, false if already at minimum
     */
    bool volumeDown();

    /**
     * @brief Set volume to specific level
     * @param level Volume level (0-100)
     * @return true if volume was set, false if invalid level
     */
    bool setVolume(int level);

    /**
     * @brief Get current volume level
     * @return Current volume (0-100)
     */
    int getVolume() const;

    /**
     * @brief Go to next channel
     * @return true if channel was changed, false if already at maximum
     */
    bool channelUp();

    /**
     * @brief Go to previous channel
     * @return true if channel was changed, false if already at minimum
     */
    bool channelDown();

    /**
     * @brief Set channel to specific number
     * @param channelNumber Channel number (0-75)
     * @return true if channel was set, false if invalid channel
     */
    bool setChannel(int channelNumber);

    /**
     * @brief Get current channel
     * @return Current channel number (0-75)
     */
    int getChannel() const;

    /**
     * @brief Display current TV status
     */
    void displayStatus() const;
};

#endif