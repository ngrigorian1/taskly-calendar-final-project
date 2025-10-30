#pragma once
#include <vector>
#include <iostream>
#include "../header/task.h"

using namespace std;

class CalendarService {
    vector<Task*> taskList;
    int checkDate(int&, int&, int&);
    int checkTime(int&, int&);

    public:
        ~CalendarService();
        void addTask();
        void deleteTask();
        void editTask();
        const vector<Task*> getTaskList();
};

const string getDate(int month, int day, int year);
