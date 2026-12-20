CHADA TECH CLOCKS - C++ PROJECT ONE

Author: Amany Riyad

PROJECT DESCRIPTION:

This application displays two clocks simultaneously:
a 12-hour clock and a 24-hour clock.

The user enters an initial time and can then add
one hour, one minute, or one second using a menu.


PROJECT FLOW:

1. START the program.

2. Ask the user to enter an initial time
   in HH MM SS format.

3. Validate the entered time.

4. Display both clocks side by side.

5. LOOP:
   Display the user menu.

   Option 1:
   Add one hour and display both clocks.

   Option 2:
   Add one minute and display both clocks.

   Option 3:
   Add one second and display both clocks.

   Option 4:
   Exit the application.

   Invalid selection:
   Display an error and show the menu again.

6. END the program.


FILES:

main.cpp
Application.h
Application.cpp
Clock.h
Clock.cpp
README.txt


FUNCTIONAL REQUIREMENTS:

- Display a 12-hour clock with AM/PM.
- Display a 24-hour clock.
- Display both clocks side by side.
- Allow the user to enter the initial time.
- Allow the user to add one hour.
- Allow the user to add one minute.
- Allow the user to add one second.
- Allow the user to exit the application.
- Handle minute, hour, and midnight rollover.
- Validate user input.
- Keep both clocks synchronized.


BUILD AND RUN:

Using clang++:

clang++ -std=c++17 main.cpp Application.cpp Clock.cpp -o ClockApp

Run:

./ClockApp


INITIAL TIME INPUT EXAMPLE:

15 22 01


The program uses standard C++17 libraries
and does not require external dependencies.