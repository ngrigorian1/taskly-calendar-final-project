#pragma once
#include <iostream>
#include "../header/tasks.h"
#include "../header/calendarService.h"

using namespace std;

class Calendar{
    int month;
    int day;
    int year;
    string monthName; //for the sake of printing the month as a string on the calendar
    CalendarService service;
    
    public:
    //Calendar(CalendarService service);
    Calendar();
    ~Calendar();
    void viewTask();
    void viewTasks();
    void display();
    //void editTask(vector<Tasks> tasksList);
    bool getValidDate(int& month, int& day, int& year) const;
};

const string printsDate(int month, int day, int year);
