#include "gtest/gtest.h"
#include "task.h"

TEST(TaskModify, testSetName1) {
    Task test;
    string name = "HW1";
    test.setName(name);
    ASSERT_EQ(test.getName(), name);
}

TEST(TaskModify, testSetName2) {
    Task test;
    string name = "Reading Assignment";
    test.setName(name);
    ASSERT_EQ(test.getName(), name);
}

TEST(TaskModify, testSetTime1) {
    Task test;
    int month = 12;
    int day = 7;
    int year = 2024;
    int hour = 14;
    int min = 30;
    string time = "12/7/2024 14:30";
    test.setTime(hour, min, month, day, year);
    ASSERT_EQ(test.getTime(), time);
}

TEST(TaskModify, testSetTime2) {
    Task test;
    int month = 25;
    int day = 32;
    int year = 2024;
    int hour = 25;
    int min = 61;
    EXPECT_THROW(test.setTime(hour, min, month, day, year), invalid_argument);
}

TEST(TaskModify, testDetails1) {
    Task test;
    string details = "read pg.1-10";
    test.setDetails(details);
    ASSERT_EQ(test.getDetails(), details);
}

TEST(TaskModify, testDetails2) {
    Task test;
    string details = "setup a meeting with group on the presentation";
    test.setDetails(details);
    ASSERT_EQ(test.getDetails(), details);
}

TEST(TaskModify, testReminder1) {
    Task test;
    test.setReminder(1);
    ASSERT_EQ(test.getReminder(),"display works\n");
}

TEST(TaskModify, testReminder2) {
    Task test;
    test.setReminder(1);
    EXPECT_NO_THROW(test.setReminder(2));
}

TEST(TaskModify, testReminder3) {
    Task test;
    EXPECT_THROW(test.setReminder(3), invalid_argument);
}

TEST(TaskModify, testReminder4) {
    Task test;
    EXPECT_THROW(test.setReminder(2), invalid_argument);
}

