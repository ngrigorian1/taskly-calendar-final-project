#include "../header/calendarService.h"
#include <vector>
#include <limits>

void CalendarService::addTask() {
    cout << "=============================================" << endl;
    cout << "                   Add Task                  " << endl;
    cout << "=============================================" << endl;
    
    string name;
    cout << "\nEnter Task Title: ";
    cin.clear();
    //cin.ignore();
    getline(cin, name);
    while (!cin) {
        cout << "\nPlease Enter Valid Title: " << endl;
    }

    int month;
    int day;
    int year;
    cout << "\nEnter Date [MM/DD/YYYY]: ";
    //keep asking for valid input until it's correct 
    int result = 0;
    while(result != 3 || !cin) {
        //check if date is valid
        if (result != 0 || !cin) {
            cout << "\nPlease Enter Valid Date [MM/DD/YYYY]: ";
            cin.clear();
            cin.ignore();
        }
        
        cin>>month;
        cin.ignore();
        // cout << "test month"<< month << endl;
        cout << "/";
        cin>>day;
        cin.ignore();
        cout << "/";
        cin>>year;
        result = checkDate(month, day, year); 
    }

    int hour;
    int min;
    cout << "\nEnter Time [HH/MM AM/PM]: ";
    result = 0;
    cin.clear();
    cin.ignore(); 
    //keep asking for valid input until it's correct
    while (result != 2 || !cin) {
        //check if time is valid
        if (result != 0 || !cin) {
            cout << "\nPlease Enter Valid Time [HH/MM AM/PM]: ";
            cin.clear();
            cin.ignore();        }

        cin>>hour;
        cin.ignore();
        cout << "/";
        cin>>min;
        cin.ignore();
        cout << " ";

        string AMOrPM;
        int isPM;
        cin>>AMOrPM;
        //check if am/pm was entered correctly
        if (AMOrPM == "am" || AMOrPM == "AM" || AMOrPM == "pm" || AMOrPM == "PM") {
            if (AMOrPM == "pm" || AMOrPM == "PM") {
                hour += 12;
                if (hour == 24) {
                    hour = 12;
                }
            }
            else if (hour == 12) {
                hour = 0;
            }

            result = checkTime(hour, min);
        }
    }

    string details;
    cout << "\nEnter Task Description: " << endl;
    cin.ignore();
    getline(cin, details);
    while (!cin) {
        cout << "\nPlease Enter Valid Description: " << endl;
    }
    
    int priority;
    cout << "\nSelect Priority Level: " << endl;
    cout << "   1. Low\n   2. Medium (*)\n   3. High (**)" << endl;
    cout << "Enter your selection (1-3): ";
    cin>>priority;
    //keep asking for input until it's correct
    while (priority != 1 && priority != 2 && priority != 3 && !cin) {
        cout << "\nPlease Enter A Valid Number: ";
            cin.clear();
            cin.ignore();
            cin>>priority;
    }
    //fit in with the task class priority
    priority -= 1;

    cout << "\nSet a reminder? (Y/N): ";
    char yOrN;
    cin>>yOrN;
    //keep asking for input until it's correct
    while (yOrN != 'y' && yOrN != 'Y' && yOrN != 'n' && yOrN != 'N' && !cin) {
        cout << "\nPlease Enter A Valid Character: ";
            cin.clear();
            cin.ignore();
            cin>>yOrN;
    }
    int reminder;
    //fit in with the task class constructor
    if (yOrN == 'y' || yOrN == 'Y') {
        reminder = 1;
    }
    else {
        reminder = 2;
    }

    Task* newTask = new Task(name, hour, min, month, day, year, details, priority, reminder);
    taskList.push_back(newTask);

    cin.ignore(); //replaced from beginning

}

CalendarService::~CalendarService() {
    while (!taskList.empty()) {
        auto it = taskList.begin();
        //delete taskList.at(it);
        //taskList.at(it) = nullptr;
        taskList.erase(it);
    }
}

void CalendarService::deleteTask() {
    //ask for the name of the task to be deleted
    cout << "=============================================" << endl;
    cout << "                 Delete Task                 " << endl;
    cout << "=============================================" << endl;

    cout << "\nEnter Date to Delete Task [MM/DD/YYYY]: ";
    int month;
    int day;
    int year;
    //keep asking for valid input until it's correct 
    int result = 0;
    while(result != 3 || !cin) {
        //check if date is valid
        if (result != 0) {
            cout << "\nPlease Enter Valid Date [MM/DD/YYYY]: ";
            cin.clear();
            cin.ignore();

        }
        
        cin>>month;
        cin.ignore();
        cout << "/";
        cin>>day;
        cin.ignore();
        cout << "/";
        cin>>year;
        result = checkDate(month, day, year); 
    }

    int count = 0;
    //create local vector to call display()
    vector<Task*> taskThisDay;
    for (unsigned int i = 0; i < taskList.size(); i++) {
        if (taskList.at(i)->getDate() == getDate(month, day, year)) {
            taskThisDay.push_back(taskList.at(i));  
            count++; 
        }
    }

    displayDailyTasks(taskThisDay, month, day, year);

    unsigned int option;
    cout << "\nSelect Task Number to Delete (1-" << taskThisDay.size() << "): ";

    cin>>option;
    while (option > count || !cin) {
        cout << "\nPlease Enter Valid Option: ";
        cin>>option;
    }

    const string name = taskThisDay.at(option-1)->getName();

    /*
    cout << "\nAre you sure you want to delete [" << name << "]? (Y/N): ";
    char yOrN;
    cin>>yOrN;
    //keep asking for input until it's correct
    while (yOrN != 'y' || yOrN != 'Y' || yOrN != 'n' || yOrN != 'N' || !cin) {
        cout << "\nPlease Enter A Valid Character: ";
        cin.clear();
        cin.ignore();
        cin>>yOrN;
    }
    */
    //delete
    for (unsigned int i = 0; i < taskThisDay.size(); i++) {
        if (taskThisDay.at(i)->getName() == name) {
            auto it = taskList.begin() + i;
            delete taskList.at(i);
            taskList.at(i) = nullptr;
            taskList.erase(it);
            break;
        }
    }

    taskThisDay.at(option - 1) = nullptr;

    cout << "\n=============================================" << endl;
    cout << "\nTask deleted successfully!\nPress [M] To Return To The Menu." << endl;
}

const vector<Task*> CalendarService::getTaskList() {
    return taskList;
}

//helper function 
//returns 1,2, or 3 based on invalid input
int CalendarService::checkDate(int &month, int &day, int &year) {
    //check for valid boundaries
    while (month < 1 || month > 12 || day < 1 || day > 32) {
        // cout << "Please enter valid month and day" << endl;
        return 1;
    }

    //feburary exception check
    if (month == 2) {
        //leap year in centuries year
        cout << month << " " <<day << " " << year << endl;
        if ( year % 100 == 0 && year % 400 == 0 && day > 29) {
            // cout << "Please enter valid month, day, and year" << endl;
            // cout << "pre case 1" << endl; 
            return 2;
        }
        //leap year 
        else if (year % 4 == 0 && day > 29) {
            // cout << "Please enter valid month, day, and year" << endl;
            // cout << "case2" << endl; 

            return 2;
        }
        else if (day > 28 && year % 4 != 0 && year % 400 != 0) {
            // cout << "Please enter valid month, day, and year" << endl;
            // cout << "case 3" << endl;
            return 2;

        }

        return 3;
    }
    //even months before august
    else if (month % 2 == 0 && month < 8 && day > 30) {
        // cout << "Please enter valid month and day" << endl;
        return 1;
    }
    //odd months after august
    else if (month % 2 != 0 && month > 8 && day > 30) {
        // cout << "Please enter valid month and day" << endl;
        return 1;
    }
    //input is valid
        return 3;

       
}
//checks boundaries for time , returns 1 or 2
int CalendarService::checkTime(int &hour, int& min) {

    /*while (hour < 1 || hour > 24 || min < 1 || min > 59 || !cin) {
        cout << "Please Enter Valid Time" << endl;
        cin.clear();
        cin>>hour;
        cin>>min;
    }*/

    if (hour < 0 || hour > 23 || min < 0 || min > 59 || !cin) {
        return 1;
    }
    return 2;

}

const string getDate(int month, int day, int year) {
    ostringstream os;
    os << month << "/" << day << "/" << year;
    return os.str();
}


void CalendarService::editTask() {
    //ask for the name of the task to be deleted
    cout << "=============================================" << endl;
    cout << "                 Edit Task                   " << endl;
    cout << "=============================================" << endl;

    cout << "\nEnter Date to Edit Task [MM/DD/YYYY]: ";
    int month;
    int day;
    int year;
    //keep asking for valid input until it's correct 
    int result = 0;
    while(result != 3 || !cin) {
        //check if date is valid
        if (result != 0) {
            cout << "\nPlease Enter Valid Date [MM/DD/YYYY]: ";
            cin.clear();
            cin.ignore();
        }
        
        cin>>month;
        cout << "/";
        cin>>day;
        cout << "/";
        cin>>year;
        result = checkDate(month, day, year); 
    }

    int count = 0;
    //create local vector to call display()
    vector<Task*> taskThisDay;
    for (unsigned int i = 0; i < taskList.size(); i++) {
        if (taskList.at(i)->getDate() == getDate(month, day, year)) {
            taskThisDay.push_back(taskList.at(i));  
            count++; 
        }
    }

    displayDailyTasks(taskThisDay, month, day, year);

    unsigned int option;
    cout << "\nSelect Task Number to Edit (1- {number of tasks}): ";
    cin>>option;
    while (option > count || !cin) {
        cout << "\nPlease Enter Valid Option: ";
        cin>>option;
    }

    unsigned int i = 0;
    string name = taskThisDay.at(option-1)->getName();
        for (i; i < taskList.size(); i++) {
        if (taskList.at(i)->getName() == name) {
            break;
        }
    }

    cout << "=============================================" << endl;
    cout << "Edit Options:" << endl;
    cout << "1. Edit Task Title" << endl;
    cout << "2. Edit Time" << endl;
    cout << "3. Edit Priority" << endl;
    cout << "4. Add Reminder" << endl;
    cout << "Enter your selection (1-4):" << endl;
    cout << "=============================================" << endl;
    cin >> option;
    while (option > 4 || !cin) {
        cout << "\nPlease Enter Valid Option: ";
        cin>>option;
    }

    if(option ==1) {
        string name;
        cout << "\nEnter Task Title: ";
        cin.clear();
        cin.ignore();
        getline(cin, name);
        while (!cin) {
            cout << "\nPlease Enter Valid Title: " << endl;
        }
        taskList.at(i)->setName(name);
    }

    else if(option ==2) {
        int month = 0;
        int day = 0;
        int year = 0;
        int result = 0;
        while(result != 3 || !cin) {
            //check if date is valid
            if (result != 0) {
                cout << "\nPlease Enter Valid Date [MM/DD/YYYY]: ";
                cin.clear();
                cin.ignore();
            }
            
            cin>>month;
            cout << "/";
            cin>>day;
            cout << "/";
            cin>>year;
            result = checkDate(month, day, year); 
        }
        int hour;
        int min;
        cout << "\nEnter Time [HH/MM AM/PM]: ";
        result = 0;
        cin.clear();
        cin.ignore(); 
        //keep asking for valid input until it's correct
        while (result != 2 || !cin) {
            //check if time is valid
            if (result != 0 || !cin) {
                cout << "\nPlease Enter Valid Time [HH/MM AM/PM]: ";
                cin.clear();
                cin.ignore();        }

            cin>>hour;
            cin.ignore();
            cout << "/";
            cin>>min;
            cin.ignore();
            cout << " ";

            string AMOrPM;
            int isPM;
            cin>>AMOrPM;
            //check if am/pm was entered correctly
            if (AMOrPM == "am" || AMOrPM == "AM" || AMOrPM == "pm" || AMOrPM == "PM") {
                if (AMOrPM == "pm" || AMOrPM == "PM") {
                    hour += 12;
                    if (hour == 24) {
                        hour = 12;
                    }
                }
                else if (hour == 12) {
                    hour = 0;
                }

                result = checkTime(hour, min);
            }
        }

        taskList.at(i)->setTime(hour, min, month, day, year);

    }
    else if(option ==3) {
        taskList.at(i)->editTaskPriority();        
    }
    else if(option ==4) {
        taskList.at(i)->setReminder(1); 
    }
}
