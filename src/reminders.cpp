#include "../header/reminders.h"

Reminders::Reminders() {
    this->day = 1;
    this->month = 1;
    this->year = 2025;
    this->min = 0;
    this->hour = 0;
    //this->reminderContent = "Default reminder. Add reminder text.";
    //this->completionStatus = false;
};

Reminders::Reminders(int hour, int min, int d, int m, int y){
    this->hour = hour;
    this->min = min;
    day = d;
    month = m;
    year = y;
}

// before calling make sure to check for vallidity;
void Reminders::editTime(int hour, int min, int d, int m, int y){
    this->hour = hour;
    this->min = min;
    day = d;
    month = m;
    year = y;
}

void Reminders::display() {

    cout << "Reminder: " << hour <<":"<< min << " " << endl;
};
/*
void Reminders::setReminder(int day, int month, int year) {
    this->day = day;
    this->month = month;
    this->year = year;
};
*/

/*
void Reminders::setReminderCompletionStatus(bool completeStatus) {
    if (completeStatus == true) {
        this->completionStatus = true;
    }
    else {
        this->completionStatus = false;
    }
};
*/

string Reminders::getReminderDate() {
    string date = to_string(this->day) + "/" + to_string(this->month) + "/" + to_string(this->year);
    return date; 
};
/*
string Reminders::getReminderContent() {
    return reminderContent;
};

string Reminders::getCompletionStatus() {
    if (this->completionStatus == true) {
        return("x");
    }
    else {
        return(" ");
    }
};
*/

Reminders::~Reminders() {};