# Taskly Calendar

## Authors:
* [Joshua Pinckard](https://github.com/JoshuaPinckard)
* [Kaylie Zhao](https://github.com/kayliezhao)
* [Natalie Grigorian](https://github.com/ngrigorian1)
* [Yilin Liu](https://github.com/TakoyakiISLife)

## Project Description
* As students we value being able to manage our time well and an effective calendar can help us use our time more efficiently.
* We plan to use C++, VSCode

# Inputs:
* User will use keyboard to select to Create New Tasks; then type in the name, time and details in a series of prompted keyboard inputs.
* User can choose a task to edit with keyboard promps and then a menu will prompt them to choose what they want to edit and they can choose to mark a task as completed from the menu
 
# Outputs:

* Checkbox for tasks that are completed;
* Display of current task list with due dates
* Timeframe, timeline of tasks, asterik coded tasks

# Features
* Calendar board to display tasks with different for day, week, month
* Add, edit or remove tasks
* When adding or editing a task: time of task, title of task, description, due date, priority
* Check and uncheck tasks as completed
* Ability to set reminders at specified time before events

## User Interface Specification

### Navigation Diagram
* Our diagram represents the flow of our taskly calendar application. It shows the different potential screens that can be accessed, how to get there, and what user inputs are expected
![image](https://github.com/user-attachments/assets/37c05cf3-f487-4647-b840-7f46d4f20bfa)
![image](https://github.com/user-attachments/assets/49f1d070-df08-4f47-84ef-b700f0e24b74)


### Screen Layouts
* Homepage will include the calendar diagram along with the main menu and today's tasks. The options for the main menu include: Add Task, View Tasks, Edit Task, Delete Task, Quit

<img width="314" alt="Screenshot 2024-12-06 at 2 00 03 PM" src="https://github.com/user-attachments/assets/546f3f0c-715e-49d5-a24c-f4c9d1632cbf">

* Add task page will follow a prompt for the user to enter all the potential information followed by a final confirmation screen

<img width="313" alt="Screenshot 2024-12-06 at 2 00 41 PM" src="https://github.com/user-attachments/assets/b0e7d18c-047b-4aeb-bfab-3e4760fb7e2c">

* View Tasks page will include a prompt for the date that the user wants to view the tasks of followed by a display of that day's tasks

<img width="328" alt="Screenshot 2024-12-06 at 2 01 09 PM" src="https://github.com/user-attachments/assets/a5e68060-d86b-4276-9305-614dd9944f04">

* Edit Tasks page will include a prompt for the date that the user wants to edit a task of followed by a menu for selecting the specific task to edit

<img width="337" alt="Screenshot 2024-12-06 at 2 01 43 PM" src="https://github.com/user-attachments/assets/2f452396-531a-48a8-966e-d79626b016be">

* Delete Tasks page will prompt the user for the date of a task. The user will choose which task they want to delete, and will be prompted to confirm. 

<img width="331" alt="Screenshot 2024-12-06 at 2 02 09 PM" src="https://github.com/user-attachments/assets/8ac1f25d-18a6-4ed9-b414-53989c800c62">



## Class Diagram

![image](https://github.com/user-attachments/assets/d40314bc-7577-4825-8b0e-02e3dd3f3718)



> The calendar class is the main class and part of the home page the user sees on the terminal. It uses a service class called CalendarService which and lets the user pick an option, as well as keeping track of a task vector storing all the tasks the user inputs.  The task class takes in a name, time of when the task is due, details of the task, priority, and whether reminder is set on or off.  It allows whoever is using the class to edit the specific parts of the task. The reminder class lets the user add a reminder on tasks a few days before the actual due date of the task.
> We applied single responsibility principle to the old Calendar class, separating it into the new Calendar class that is in charge of displaying and a CalendarService class that is in charge of adding/editing/deleting tasks. This made the Calendar function smaller and easier to code and write tests for. 

 > ## Phase III
 > You will need to schedule a check-in for the second scrum meeting with the same reader you had your first scrum meeting with (using Calendly). Your entire team must be present. This meeting will occur on week 8 during lab time.
 
 > BEFORE the meeting you should do the following:
 > * Update your class diagram from Phase II to include any feedback you received from your TA/grader.
 > * Considering the SOLID design principles, reflect back on your class diagram and think about how you can use the SOLID principles to improve your design. You should then update the README.md file by adding the following:
 >   * A new class diagram incorporating your changes after considering the SOLID principles.
 >   * For each update in your class diagram, you must explain in 3-4 sentences:
 >     * What SOLID principle(s) did you apply?
 >     * How did you apply it? i.e. describe the change.
 >     * How did this change help you write better code?
 > * Perform a new sprint plan like you did in Phase II.
 > * Make sure that your README file (and Project board) are up-to-date reflecting the current status of your project and the most recent class diagram. Previous versions of the README file should still be visible through your commit history.
>  * Each team member should also submit the Individual Contributions Form on Canvas for phase III. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for phase III, and a description of their contributions. Remember that each team member should submit the form individually.
 
> During the meeting with your reader you will discuss: 
 > * How effective your last sprint was (each member should talk about what they did)
 > * Any tasks that did not get completed last sprint, and how you took them into consideration for this sprint
 > * Any bugs you've identified and created issues for during the sprint. Do you plan on fixing them in the next sprint or are they lower priority?
 > * What tasks you are planning for this next sprint.

 
 > ## Final deliverable
 > All group members will give a demo to the reader during lab time. ou should schedule your demo on Calendly with the same reader who took your second scrum meeting. The reader will check the demo and the project GitHub repository and ask a few questions to all the team members. 
 > Before the demo, you should do the following:
 > * Complete the sections below (i.e. Screenshots, Installation/Usage, Testing)
 > * Plan one more sprint (that you will not necessarily complete before the end of the quarter). Your In-progress and In-testing columns should be empty (you are not doing more work currently) but your TODO column should have a full sprint plan in it as you have done before. This should include any known bugs (there should be some) or new features you would like to add. These should appear as issues/cards on your Project board.
 > * Make sure your README file and Project board are up-to-date reflecting the current status of your project (e.g. any changes that you have made during the project such as changes to your class diagram). Previous versions should still be visible through your commit history.
>  * Each team member should also submit the Individual Contributions Form on Canvas for this final phase. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for the final phase, and a description of their contributions. Remember that each team member should submit the form individually.
 
 ## Screenshots
 > <img width="412" alt="image" src="https://github.com/user-attachments/assets/877d6e76-ad94-47ac-be6c-4b4b55479b1f">
 > <img width="329" alt="Screenshot 2024-12-06 at 1 42 27 PM" src="https://github.com/user-attachments/assets/f5b77015-4343-43e0-86cb-a64e06cb638f">
 > <img width="402" alt="Screenshot 2024-12-06 at 1 43 08 PM" src="https://github.com/user-attachments/assets/a9e9ecc8-c88b-4889-bd9c-1921ee099c85">
 > <img width="413" alt="Screenshot 2024-12-06 at 1 43 21 PM" src="https://github.com/user-attachments/assets/5be778ee-eb4e-4107-8ea4-5c1fd5538c60">
 > <img width="477" alt="Screenshot 2024-12-06 at 1 45 52 PM" src="https://github.com/user-attachments/assets/90256b09-5723-41bb-8cc0-f9052cfdde78">
 > <img width="404" alt="Screenshot 2024-12-06 at 1 57 22 PM" src="https://github.com/user-attachments/assets/12bda51d-fdf4-4a7a-b1eb-4b1de0050083">

 




 


 ## Installation/Usage
 > Instructions on installing and running your application
 > Clone the repository, update google tests subdirectory if needed.
 > g++ src/calendar.cpp src/calendarService.cpp src/Reminder.cpp src/reminders.cpp src/task.cpp src/tasks.cpp src/main.cpp
 > or run w/ cmake 
 > CMake .
 > make
 > ./bin/testViewTask or ./bin/runAllTests
 ## Testing
 > GoogleTests
 > CMake .
 > make
 > ./bin/testViewTask or ./bin/runAllTests ./bin/testViewTask
 
