//Amany Riyad

#ifndef CHADA_TECH_CLOCK_H
#define CHADA_TECH_CLOCK_H
struct ClockTime{
     int hours; 
     int minutes; 
     int seconds;
};
void AddOneHour (ClockTime& clockTime); //funcs to add time to the clock 
void AddOneMinute(ClockTime& clockTime); 
void AddOneSecond(ClockTime& clockTime);

void DisplayClocks(const ClockTime& clockTime); 
void DisplayMenu();

#endif //CHADA_TECH_CLOCK_H