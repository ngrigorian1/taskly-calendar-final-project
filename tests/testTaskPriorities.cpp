#include "task.h"
#include <vector>
#include <limits>

using namespace std;


int main() {
   // vector to store tasks
   vector<Task> tasks;


   // add tasks
   tasks.push_back(Task("Finish Homework", "Complete math assignment", 2)); // high priority
   tasks.push_back(Task("Buy Groceries", "Milk, eggs, bread", 1)); // medium priority
   tasks.push_back(Task("Relax", "Watch a movie", 0)); // Low priority

	displayDailyTasks(tasks);

	editTaskPriority(tasks);

   return 0;
}
