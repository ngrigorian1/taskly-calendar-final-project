#include "gtest/gtest.h"
#include "../header/task.h"
#include <vector>
#include "../header/calendarService.h"
// #include <sstream>
#include <iostream>
using namespace std;

istringstream fakeInput;
ostringstream fakeOutput;

TEST(editTasksTest, InvalidDate) {
    CalendarService cs; 
    fakeInput.clear();
    fakeOutput.clear();
    fakeInput.str("13\n40\n2024\n12\n25\n2024\n1\n");

    cin.rdbuf(fakeInput.rdbuf());
    cout.rdbuf(fakeOutput.rdbuf());
    cs.editTask();

    EXPECT_TRUE(fakeOutput.str().find("Please Enter Valid Date") != string::npos);
    EXPECT_TRUE(fakeOutput.str().find("Tasks for [12/25/2024]:") != string::npos);
}

TEST(editTasksTest, wrongDate) {
    CalendarService cs; 

    fakeOutput.clear();
    fakeInput.clear();
    fakeInput.str("abc\n25\n2024\n12\n20\n2024\n1\n");

    cin.rdbuf(fakeInput.rdbuf());
    cout.rdbuf(fakeOutput.rdbuf());
    cs.editTask();

    EXPECT_TRUE(fakeOutput.str().find("Please Enter Valid Date") != string::npos);
    EXPECT_FALSE(fakeOutput.str().find("Tasks for [12/25/2024]:") != string::npos);
}

TEST(editTasksTest, badTaskNumber) {
    CalendarService cs; 
    fakeInput.clear();
    fakeOutput.clear();
    fakeInput.str("12\n25\n2024\n3\n");

    cin.rdbuf(fakeInput.rdbuf());
    cout.rdbuf(fakeOutput.rdbuf());
    cs.editTask();

    EXPECT_FALSE(fakeOutput.str().find("Please Enter Valid Date") != string::npos);
    EXPECT_TRUE(fakeOutput.str().find("Tasks for [12/25/2024]:") != string::npos);
    EXPECT_TRUE(fakeOutput.str().find("Please Enter Valid Option: ") != string::npos);
}

