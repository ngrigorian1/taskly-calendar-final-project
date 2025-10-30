#include "gtest/gtest.h"
#include "../header/task.h"
#include <vector>
// #include <sstream>
#include <iostream>

TEST(TestPriorities, SetAndGetPriority){
// Task::Task(string n, int h, int min, int m, int d, int y, string de, int p, int r) {
    Task task("Sample Task", 10, 30, 12, 15, 2024, "Task Details", 0, 1);

    EXPECT_EQ(task.getPriority(), 0); // initial priority

    // cout << "after 1st" << endl; 

    task.setPriority(1);
    EXPECT_EQ(task.getPriority(), 1);

    // cout << "after 2nd" << endl; 

    task.setPriority(2);
    EXPECT_EQ(task.getPriority(), 2);

    // cout << "after 3rd" << endl; 

    task.setPriority(0);
    EXPECT_EQ(task.getPriority(), 0);

}
