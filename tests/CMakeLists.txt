cmake_minimum_required(VERSION 3.20)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${PROJECT_BINARY_DIR}/bin")
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${PROJECT_BINARY_DIR}/lib")
add_subdirectory(googletest)

# add_executable(runAllTests
#   src/task.cpp
#   tests/testPriority.cpp
# )

add_executable(runAllTests
  ${CMAKE_SOURCE_DIR}/src/task.cpp   # Full path to task.cpp
  # ${CMAKE_SOURCE_DIR}/tests/testPriority.cpp # Full path to testPriority.cpp
  # ../tests/testTaskConstructor.cpp ##
  # ../src/reminders.cpp  # 
  ../tests/testTaskAdd.cpp #
  ../src/calendarService.cpp
  ../src/reminders.cpp

)

# add_executable(runCalendarService
#   ../src/calendarService.cpp
#   ../src/task.cpp
#   ../src/reminders.cpp
# )

add_executable(testViewTask
  ../tests/testViewTask
  ../src/calendar.cpp
  ../src/calendarService.cpp
  ../src/tasks.cpp
  ../src/reminders.cpp

)

target_link_libraries(runAllTests gmock gtest gtest_main)

# include_directories(googletest/googletest/include googletest/googlemock/include)
# Include paths for headers and googletest
target_include_directories(runAllTests PRIVATE
  ${CMAKE_SOURCE_DIR}/header       # Path to task.h
  googletest/googletest/include
  googletest/googlemock/include
)