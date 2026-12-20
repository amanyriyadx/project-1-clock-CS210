//Amany Riyad

#include "Clock.h"

#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

namespace {

    const int BOX_CONTENT_WIDTH = 25;

    const std::string CLOCK_BORDER(BOX_CONTENT_WIDTH + 2, '*');
    const std::string CLOCK_GAP = "   ";

    std::string CenterText(const std::string& text) {

        if (text.size() >= static_cast<std::size_t>(BOX_CONTENT_WIDTH)) {
            return text.substr(0, BOX_CONTENT_WIDTH);
        }

        const std::size_t totalPadding =
            BOX_CONTENT_WIDTH - text.size();

        const std::size_t leftPadding = totalPadding / 2;

        const std::size_t rightPadding =
            totalPadding - leftPadding;

        return std::string(leftPadding, ' ') + text +
               std::string(rightPadding, ' ');
    }

    void PrintClockRow(const std::string& leftText,
                       const std::string& rightText) {

        std::cout << '*'
                  << CenterText(leftText)
                  << '*'
                  << CLOCK_GAP
                  << '*'
                  << CenterText(rightText)
                  << '*'
                  << '\n';
    }

    std::string Format12Hour(const ClockTime& clockTime) {

        int hour12 = clockTime.hours % 12;

        if (hour12 == 0) {
            hour12 = 12;
        }

        const std::string period =
            (clockTime.hours < 12) ? "AM" : "PM";

        std::ostringstream output;

        output << std::setfill('0')
               << std::setw(2) << hour12 << ':'
               << std::setw(2) << clockTime.minutes << ':'
               << std::setw(2) << clockTime.seconds
               << ' ' << period;

        return output.str();
    }

    std::string Format24Hour(const ClockTime& clockTime) {

        std::ostringstream output;

        output << std::setfill('0')
               << std::setw(2) << clockTime.hours << ':'
               << std::setw(2) << clockTime.minutes << ':'
               << std::setw(2) << clockTime.seconds;

        return output.str();
    }

    void AdvanceHour(ClockTime& clockTime) {

        clockTime.hours = (clockTime.hours + 1) % 24;
    }
}

void AddOneHour(ClockTime& clockTime) {

    AdvanceHour(clockTime);
}

void AddOneMinute(ClockTime& clockTime) {

    ++clockTime.minutes;

    if (clockTime.minutes >= 60) {

        clockTime.minutes = 0;

        AdvanceHour(clockTime);
    }
}

void AddOneSecond(ClockTime& clockTime) {

    ++clockTime.seconds;

    if (clockTime.seconds >= 60) {

        clockTime.seconds = 0;

        AddOneMinute(clockTime);
    }
}

void DisplayClocks(const ClockTime& clockTime) {

    std::cout << '\n'
              << CLOCK_BORDER << CLOCK_GAP << CLOCK_BORDER << '\n';

    PrintClockRow("12-Hour Clock", "24-Hour Clock");

    PrintClockRow(
        Format12Hour(clockTime),
        Format24Hour(clockTime)
    );

    std::cout << CLOCK_BORDER << CLOCK_GAP << CLOCK_BORDER
              << "\n\n";
}

void DisplayMenu() {

    const std::string menuBorder(27, '*');

    std::cout << menuBorder << '\n'
              << "* 1 - Add One Hour        *\n"
              << "* 2 - Add One Minute      *\n"
              << "* 3 - Add One Second      *\n"
              << "* 4 - Exit Program        *\n"
              << menuBorder << '\n';
}