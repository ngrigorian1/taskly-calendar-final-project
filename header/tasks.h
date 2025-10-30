#include <iostream>
#include "reminders.h"
#include <string>

using namespace std;

class Tasks{
    Reminders reminder;

    public:
    string getTaskName();
    string getTaskDate();
    string getCompletionStatus();
    //string getReminder();
};
