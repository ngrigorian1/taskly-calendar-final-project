#include "gtest/gtest.h"
#include "../header/task.h"

//test constructor
TEST(TaskConstructor, testConstructorPass){
// Task(string n, int h, int min, int m, int d, int y, string de, int p, int r);
    Task T("task name", 5, 30, 11, 3, 2024, "task details", 1, 1);

    EXPECT_EQ(T.getName(), "task name");
    EXPECT_EQ(T.getTime(), "11/3/2024 5:30");
    EXPECT_EQ(T.getDetails(), "task details");
    EXPECT_EQ(T.getPriority(), 1);
}

TEST(TaskConstructor, testConstructorInvalidReminder) {
    Task T("task name", 5, 30, 11, 3, 2024, "task details", 1, 3);
    EXPECT_NO_THROW(T.getReminder());  // should not throw (no crash)
}

TEST(TaskConstructor, testConstructorInvalidTime) {
    // invalid hour and minute values
    Task T1("task name", 25, 61, 11, 3, 2024, "task details", 1, 1);

    // check the object doesn't crash, but time is set as provided
    EXPECT_EQ(T1.getTime(), "11/3/2024 25:61");

    // invalid date values
    Task T2("task name", 5, 30, 13, 32, 2024, "task details", 1, 1);
    EXPECT_EQ(T2.getTime(), "13/32/2024 5:30");
}

TEST(TaskConstructor, testConstructorEdgeCases) {
    Task T1("task name", 0, 0, 1, 1, 1, "task details", 0, 2);
    EXPECT_EQ(T1.getTime(), "1/1/1 0:0");

    Task T2("task name", 23, 59, 12, 31, 9999, "task details", 2, 1);
    EXPECT_EQ(T2.getTime(), "12/31/9999 23:59");
}