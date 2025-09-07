#include "Television.h"
#include <iostream>

Television::Television() : volume(0), channel(0), powerOn(false) {
}

void Television::turnOn() {
    powerOn = true;
}

void Television::turnOff() {
    powerOn = false;
}

bool Television::isPowerOn() const {
    return powerOn;
}

bool Television::volumeUp() {
    if (!powerOn) return false;
    if (volume < 100) {
        volume++;
        return true;
    }
    return false;
}

bool Television::volumeDown() {
    if (!powerOn) return false;
    if (volume > 0) {
        volume--;
        return true;
    }
    return false;
}

bool Television::setVolume(int level) {
    if (!powerOn) return false;
    if (level >= 0 && level <= 100) {
        volume = level;
        return true;
    }
    return false;
}

int Television::getVolume() const {
    return volume;
}

bool Television::channelUp() {
    if (!powerOn) return false;
    if (channel < 75) {
        channel++;
        return true;
    }
    return false;
}

bool Television::channelDown() {
    if (!powerOn) return false;
    if (channel > 0) {
        channel--;
        return true;
    }
    return false;
}

bool Television::setChannel(int channelNumber) {
    if (!powerOn) return false;
    if (channelNumber >= 0 && channelNumber <= 75) {
        channel = channelNumber;
        return true;
    }
    return false;
}

int Television::getChannel() const {
    return channel;
}

void Television::displayStatus() const {
    std::cout << "TV Status: " << (powerOn ? "ON" : "OFF") << std::endl;
    if (powerOn) {
        std::cout << "Channel: " << channel << std::endl;
        std::cout << "Volume: " << volume << std::endl;
    }
}