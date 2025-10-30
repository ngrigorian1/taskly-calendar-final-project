#pragma once
#include <iostream>
#include <sstream>
#include "../header/reminders.h"
#include <string>
#include <iostream>
#include <vector>

using namespace std;

class Task {
        string name;
        int hour;
        int min;
        int month;
        int day;
        int year;
        string details;
        int priority;  // 0 = low, 1 = medium, 2 = high
        bool reminder;
        Reminders* remind = nullptr;
        bool completed = false; // true = completed [x], false = not complete [ ]. False by default
        int checkTimes(int &hour, int& min);
        int checkDates(int &month, int& day, int &year);
    public:
        Task(string n, int h, int min, int m, int d, int y, string de, int p, int r);
        ~Task();
        void setName(const string&);
        void setTime(int, int, int, int, int);
        void setDetails(const string&);
        int getPriority() const;
        void setPriority(int priority);
        void setReminder(int);
        void display() const;
        void toggleCompletion();
        void editTaskPriority();
        //delete later
        const string getName();
        const string getDate();
        const string getTime();
        const string getDetails();
        void getReminder();
        
};

const string printDate(int, int, int);
void displayDailyTasks(vector<Task*>& tasks, int month, int day, int year);



