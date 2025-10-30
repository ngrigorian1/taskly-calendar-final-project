#include <iostream>
#include "../header/calendarService.h"

using namespace std;

int main() {
    CalendarService service;

    // Add dummy tasks
    cout << "Adding Task 1...\n";
    service.addTask(); // add Task 1
    cout << "Adding Task 2...\n";
    service.addTask(); // add Task 2
    // cout << "Adding Task 3...\n";
    // service.addTask(); // add Task 3

    // Display all tasks to confirm they were added
    cout << "\nInitial tasks in the system:\n";
    const vector<Task*>& tasks = service.getTaskList();
    for (Task* task : tasks) {
        task->display();
    }

    // Test deleteTask
    cout << "\nTesting deleteTask()...\n";
    service.deleteTask(); 

   // Display remaining tasks to confirm deletion
    cout << "\nRemaining tasks after deletion:\n";
    for (Task* task : service.getTaskList()) {
        task->display();
    }

    // Clean up remaining dynamically allocated tasks
    for (Task* task : service.getTaskList()) {
        delete task;
    }
    return 0;
}
