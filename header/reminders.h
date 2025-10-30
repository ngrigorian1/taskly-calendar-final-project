#pragma once
#include <iostream>
#include <string>

using namespace std;

class Reminders {
    int day;
    int month;
    int year;
    int min;
    int hour;
    //string reminderContent;
    //bool completionStatus;

    public:
    Reminders();
    Reminders(int hour, int min, int d, int m, int y);
    ~Reminders();
    void display();
    void editTime(int hour, int min, int d, int m, int y);
    //void setReminder(int reminderDay, int reminderMonth, int reminder);
    //void setReminderCompletionStatus(bool completionStatus);
    string getReminderDate();
    //string getReminderContent();
    //string getCompletionStatus();

};