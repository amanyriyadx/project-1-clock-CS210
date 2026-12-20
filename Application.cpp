//Amany Riyad

#include "Application.h"
#include "Clock.h"
#include <iostream>
#include <limits>
using namespace std;

namespace{
    bool GetInitialTimeFromUser(ClockTime& currentTime){
        while(true){
            cout << "Enter the initial time (HH MM SS, 24-hour format)";
            int hours = 0;
            int minutes = 0;
            int seconds = 0;
            
            if(cin >> hours >> minutes >> seconds){
                if(hours>=0 && hours<=23 && minutes>=0 && minutes<=59 && seconds>=0 && seconds<=59){
                    currentTime.hours = hours;
                    currentTime.minutes = minutes;
                    currentTime.seconds = seconds;
                    
                    return true;
                }
                cout << "Invalid time, hours must be 0-23 and minutes/seconds must be 0-59, please try again!";
            }
            else{
                if(cin.eof()){
                    return false;
                }
                
                cin.clear();
                cout << "Invalid input. Enter three whole numbers such as 15 22 01 \n";
            }
            
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
    
    bool ReadMenuChoice(int& choice){
        if(cin >> choice){
            return true;
        }
        
        if(cin.eof()){
            return false;
        }
        
        cin.clear();
        
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
        choice = -1;
        return true;
    }
}


void RunClockApplication(){
    ClockTime currentTime = {0,0,0};
    
    if(!GetInitialTimeFromUser(currentTime)){
        cout << "No initial time was entered. Program will close \n";
        return;
    }
    
    DisplayClocks(currentTime);
    
    bool isRunning = true;
    
    while(isRunning){
        DisplayMenu();
        cout << "Enter your choice: ";
        int choice = 0;
        
        if(!ReadMenuChoice(choice)){
            break;
        }
        
        if(choice==1){
            AddOneHour(currentTime);
            DisplayClocks(currentTime);
        }
        else if(choice==2){
            AddOneMinute(currentTime);
            DisplayClocks(currentTime);
        }
        else if(choice==3){
            AddOneSecond(currentTime);
            DisplayClocks(currentTime);
        }
        else if(choice==4){
            cout << "Exiting Chada Tech Clocks..!\n";
            isRunning = false;
        }
        else{
            cout << "Invalid selection, please enter 1-4\n";
        }
    }
}