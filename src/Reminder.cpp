#include "Reminder.h"

Reminder::Reminder(int h, int min, int m, int d, int y) {
    std::cout << "reminder works\n";
}

void Reminder::editTime(int h, int min, int m, int d, int y) {
    std::cout << "editTime works\n";
}
const std::string Reminder::display() {
    return "display works\n";
}