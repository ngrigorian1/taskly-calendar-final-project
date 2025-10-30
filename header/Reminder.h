#pragma once
#include <iostream>

class Reminder {
    public:
        Reminder(int, int, int, int, int);
        void editTime(int, int, int, int, int);
        const std::string display();
};