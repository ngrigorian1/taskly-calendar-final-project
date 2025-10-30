#include "iostream"
#include "../header/task.h"
#include "../header/reminders.h"
#include <limits>

Task::Task(string n, int h, int min, int m, int d, int y, string de, int p, int r) {
    this->name = n;
    this->hour = h;
    this->min = min;
    this->month = m;
    this->day = d;
    this->year = y;
    this->details = de;
    this->priority = p;
    if (r == 1) {
        this->reminder = true;
    }
    else if (r == 2) {
        this->reminder = false;
    }
    else {
        // return -1; // need to fix this, cannot return an int in a constructor
        this->reminder = false;
    }
    setReminder(r);

}

Task::~Task() {
    if (reminder == true) {
      delete remind; 
    }
}

void Task::setName(const string& name) {
    this->name = name;
}

void Task::setTime(int hour, int min, int m, int d, int y) {
    if (hour < 1 || hour > 24 || min < 1 || min > 59) {
        return;
    }
    if (m < 1 || m > 12 || d < 1 || d > 32 || y < 1) {
        return;
    }

    this->hour = hour;
    this->min = min;
    this->month = m;
    this->day = d;
    this->year = y;
}

void Task::setDetails(const string& details) {
    if (!cin) {
        return;
    }
    this->details = details;
}

void Task::setReminder(int reminder) {
    //delete reminder
    if (reminder == 2 && this->reminder) {
        this->reminder = false;
        delete remind;
    }
    //add reminder
    else if (reminder == 1) {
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
            result = checkDates(month, day, year); 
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

                result = checkTimes(hour, min);
            }
        }

        //there was no reminder
        if (!(this->reminder)) {
           
            this->reminder = true;
            this->remind = new Reminders(hour, min, month, day, year);
        }
        //there is a previous reminder/ edit 
        else if (this->reminder) {
            this->remind->editTime(hour, min, month, day, year);
        }
    }
    else {
        return;
    }
  
}


//test purposes, comment out later
const string Task::getName() {return name;}
const string Task::getDate() {
    ostringstream os;
    os << month << "/" << day << "/" << year;
    return os.str();}
const string Task::getTime() {
    ostringstream os;
    os << month << "/" << day << "/" << year << " " << hour << ":" << min;
    return os.str();}
const string Task::getDetails() {return details;}
void Task::getReminder() {
    if (reminder == false) return;
    remind->display();
}


// getters
int Task::getPriority() const { return priority; }

// setters
void Task::setPriority(int priority) {this->priority = priority;}



// use in edit task for toggle option
void Task::toggleCompletion() {
   completed = !completed;
}

void Task::display() const {
    if (priority == 2) cout << "** ";   // high priority
    else if (priority == 1) cout << "* ";  // medium priority
    else cout << " "; // low priority

    //display task
    cout << "[" << name << "] - Due at "
    << hour << ":" << (min < 10 ? "0" : "") << min  //checks if min is one digit to add a 0 in front
    << "[" << (completed ? "x" : " ") << "]" 
    << endl;
}



void Task::editTaskPriority() {
    int newPriority;
    while(true){
        cout << "* Priority Key: No asterisk = Low, * = Medium, ** = High\n";
        cout << "Enter new priority level (0-2): ";
        cin >> newPriority; 

        if(cin.fail() || newPriority < 0 || newPriority > 2) {
            cout << "Invalid Input. Please enter a number between 0 and 2." << endl;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        } else {
            break;
        }
    }
   // Update the priority
   priority = newPriority;
   cout << "Priority updated successfully!\n";

}


void displayDailyTasks(vector<Task*>& tasks, int month, int day, int year) {
	//cout << "=============================================\n";
   //cout << "Tasks for [" << month << "/" << day << "/" << year << "]:\n"; 
   //cout << "=============================================\n";
   const string date = printDate(month, day, year);

   for (unsigned i = 0; i < tasks.size(); ++i) {
        if (i == tasks.size()-1) {
            cout << i + 1 << ". ";
            tasks.at(i)->display();
            break;
        }
      //order vector through priority
      for (unsigned j = 1; j < tasks.size(); ++j) {
        if (tasks.at(i)->getPriority() < tasks.at(j)->getPriority()) {//swap places
            Task *ptr = tasks.at(j);
            tasks.at(j) = tasks.at(i);
            tasks.at(i) = ptr;
            ptr = nullptr; //no dangling pointer
        }
      }
      cout << i + 1 << ". ";
      tasks.at(i)->display(); // Call the Display method for each task
      cout << "---------------------------------------------\n";
   }

   cout << "* Priority Key: No asterisk = Low, * = Medium, ** = High\n";
}

const string printDate(int month, int day, int year) {
    ostringstream os;
    os << month << "/" << day << "/" << year;
    return os.str();
}

//helper function 
//returns 1,2, or 3 based on invalid input
int Task::checkDates(int &month, int &day, int &year) {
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
int Task::checkTimes(int &hour, int& min) {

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