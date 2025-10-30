#include "../header/calendar.h"
#include <vector>
#include <string>
#include <limits>
#include <iostream>
using namespace std;

//default constructor default to November 3rd 2024
Calendar::Calendar(){ 
    day = 6;
    month = 12;
    year = 2024;
    monthName = "December";
}
Calendar::~Calendar(){
    //destructor;
}

void Calendar::viewTask(){
    //view task
}

bool Calendar::getValidDate(int& month, int& day, int& year) const{
   char slash1, slash2;
   while(true){
      cin >> month >> slash1 >> day >> slash2 >> year;

       // check formatting
      if(!cin || slash1 != '/' || slash2 != '/'){
         cout << "Invalid format. Please use MM/DD/YYYY." << endl;
         cin.clear();
         cin.ignore(numeric_limits<streamsize>::max(), '\n');
         cout << "Try again. Enter date: ";
         continue; // retry input
       }


       // check basic ranges
      if (month < 1 || month > 12) {
        	cout << "Invalid month. Please enter a number between 1 and 12." << endl;
       } else if (day < 1 || day > 31) {
        	cout << "Invalid day. Please enter a number between 1 and 31." << endl;
       } else if (year < 1) {
    		cout << "Invalid year. Please try again." << endl;
       } else if ((month == 4 || month == 6 || month == 9 || month == 11) && day > 30) {
           // adjust for months with 30 days
           cout << "Invalid day for the given month. This month has only 30 days." << endl;
       } else if (month == 2) {
           // February leap years
           bool isLeapYear = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
           if (isLeapYear && day > 29) {
               cout << "Invalid day for February in a leap year. February has only 29 days." << endl;
           } else if (!isLeapYear && day > 28) {
               cout << "Invalid day for February. Please enter a number between 1 and 28." << endl;
           } else {
               return true; //input valid
           }
       } else {
           return true; // date is valid
       }


       //if invalid:
       cin.clear();
       cin.ignore(numeric_limits<streamsize>::max(), '\n');
       cout << "Try again. Enter date: ";
  
   }
}


void Calendar::viewTasks() {
   cout << "=============================================" << endl << endl;
   cout << "                 View Tasks                  " << endl << endl;
   cout << "=============================================" << endl << endl;
   cout << "Enter date to view tasks [MM/DD/YYYY]: " << endl;

   int month, day, year;
   getValidDate(month, day, year);

   cout << "=============================================" << endl;

   // Filter tasks by date
   vector<Task*> taskThisDay;
   for (Task* task : service.getTaskList()) {
     if (task->getDate() == printsDate(month, day, year)) { // Compare task date
         taskThisDay.push_back(task);
     }
   }

   // Check if there are tasks on this day
   if(taskThisDay.empty()) {
      cout << "No tasks found for " << printsDate(month, day, year) << "." << endl;
      cout << "Press [M] to return to the menu." << endl;
      char userChoice = 'a';
      while (userChoice != 'M') { cin >> userChoice; }
      return; // exit function
    }

    // Display tasks using task's display() method
    cout << "Tasks for " << printsDate(month, day, year) << ":" << endl;
    cout << "=============================================" << endl;

    displayDailyTasks(taskThisDay, month, day, year);
    /*
    for (size_t i = 0; i < taskThisDay.size(); ++i) {
        cout << i + 1 << ". ";
        taskThisDay[i]->display(); // task's display method
        cout << endl;
    }
    */
   cout << "Priority key: No Asterik = Low, * = medium, ** = High" << endl;
   cout << "=============================================" << endl << endl;
    
   cout << "Press [M] to return to the menu" << endl;
   char userChoice = 'a';
   while (userChoice != 'M') {cin >> userChoice;};
   this->display();
}
/*
void Calendar::editTask(vector<Tasks> tasksList) {
    cout << "=============================================" << endl << endl;
    cout << "                 Edit Tasks                  " << endl << endl;
    cout << "=============================================" << endl << endl;
    cout << "Enter date to edit tasks [MM/DD/YYYY]:" << endl;

    int taskNum = 1;
    //view tasks
    for (auto &task : tasksList) {
        cout << taskNum << ". " << task.getTaskName() << " Due at " << task.getTaskDate() << "[" << task.getCompletionStatus() << "]" << endl;
        cout << "Reminder: " << task.getReminder() << endl;
        taskNum++;
    }
    cout << "Priority key: No Asterik = Low, * = medium, ** = High" << endl;
    cout << "=============================================" << endl << endl;
    cout << "Enter taks number to select" << endl;
    int userChoice = 0;
    bool done = false;
    while (done != true ) {
        cin >> userChoice;
        if (userChoice <= tasksList.size()-1 ) {
            done == true;
        }

    }
    cout << "Task number " << userChoice << endl;
    //this->displayTask(userChoice); //implement
    //this->deleteTask(userChoice); //implement
    //this->addTask(tasksList) //implement
}
*/

void Calendar::display(){    
    cout << "=============================================" << endl;
    cout << "               Taskly Calendar               " << endl;
    cout << "=============================================" << endl;
    cout << "                "<< monthName <<" " << year << endl << endl;
    cout << "Sun    Mon    Tue    Wed   Thu    Fri    Sat " << endl;
	cout <<	"1      2      3      4     5      [6]    7   " << endl;
    cout << "8      9      10     11    12     13     14" << endl;
    cout << "15     16     17     18    19     20     21"<< endl;
    cout << "22     23     24     25    26     27     28"<< endl;
    cout << "29     30     31                           "<< endl << endl;
    cout << "=============================================" << endl << endl;

    cout << "=============================================" << endl;

    cout << "Menu:" << endl;
    cout << "1. Add Task" << endl;
    cout << "2. View Tasks" << endl;
    cout << "3. Edit Task" << endl;
    cout << "4. Delete Task" << endl;
    cout << "5. Quit" << endl;
    cout << "Enter your selection (1-5): [number + enter]" << endl;
    int input = 0;
    //mock tasks vector
    Tasks task1; //!
    Tasks task2; // !
    vector<Tasks> tasksList = {task1, task2}; // !
    if (!(cin >> input)) return; // would this part be in main
        if(input == 1){
            service.addTask();
            this->display();
        }else if(input == 2){
            this->viewTasks();
            this->display();
        }else if(input == 3){
            service.editTask();
            this->display();
        }else if(input == 4){
            service.deleteTask();
            this->display();
        }else if(input == 5){
            service.~CalendarService();
            return;
        }else{
            cout << "Please input an option number 1-5." << endl;
        }
}

const string printsDate(int month, int day, int year) {
    ostringstream os;
    os << month << "/" << day << "/" << year;
    return os.str();
}
