#include "Clock.h"
#include <iostream>
#include <iomanip>

Clock::Clock() : hour(0), minute(0), second(0) {
}

Clock::Clock(int hour, int minute, int second) 
    : hour(hour), minute(minute), second(second) {
}

void Clock::setTime(int hour, int minute, int second) {
    this->hour = hour;
    this->minute = minute;
    this->second = second;
}

void Clock::getTime(int& hour, int& minute, int& second) const {
    hour = this->hour;
    minute = this->minute;
    second = this->second;
}

void Clock::tick() {
    second++;
    if (second >= 60) {
        second = 0;
        minute++;
        if (minute >= 60) {
            minute = 0;
            hour++;
            if (hour >= 24) {
                hour = 0;
            }
        }
    }
}

void Clock::displayTime() const {
    std::cout << std::setfill('0') << std::setw(2) << hour << ":"
              << std::setfill('0') << std::setw(2) << minute << ":"
              << std::setfill('0') << std::setw(2) << second << std::endl;
}