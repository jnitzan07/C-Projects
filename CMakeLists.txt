cmake_minimum_required(VERSION 3.26)
project(EE200 C)

set(CMAKE_C_STANDARD 23)

# Attendance
add_executable(Attendance_9-2-26 "Attendance/Attendance_9-2-26/main.c")
add_executable(Attendance_9-16-26 "Attendance/Attendance_9-16-26/main.c")
add_executable(Attendance_9-11-26 "Attendance/Attendance_9-11-26/main.c")
add_executable(Attendance_9-21-26 "Attendance/Attendance_9-21-26/main.c")
add_executable(Attendance_9-23-26 "Attendance/Attendance_9-23-26/main.c")
add_executable(Attendance_9-25-26 "Attendance/Attendance_9-25-26/main.c")
add_executable(Attendance_9-30-26 "Attendance/Attendance_9-30-26/main.c")
add_executable(Attendance_10-2-26 "Attendance/Attendance_10-2-26/main.c")


# Data Structures
add_executable(stacks_main "Data Structures/Stacks/main.c"
        "Data Structures/Stacks/stacks.h"
        "Data Structures/Stacks/stacks.c"
        "Data Structures/Stacks/stacks_utilities.c"
        "Data Structures/Stacks/stacks_utilities.h")
add_executable(hashmaps_main "Data Structures/HashMaps/main.c")


# Algorithms
add_executable(random_number_generation
        "Algorithms/Random Number Generation/main.c"
        "Algorithms/Random Number Generation/utilities.c"
        "Algorithms/Random Number Generation/utilities.h"
)

# Homework
add_executable(Homework_1-9-10-26 Homework/Homework_1_9-10-26/main.c)
add_executable(Homework_2-9-20-26 Homework/Homework_2_9-20-26/main.c)
add_executable(Homework_3-9-27-26 Homework/Homework_3_9-27-26/main.c)
add_executable(Homework-4-9-28-26 "Homework/Homework_4_9-28-26/main.c")
add_executable(Homework-5-10-5-26 "Homework/Homework_5_10-5-26/main.c")
add_executable(Homework-6-10-13-26 "Homework/Homework_6_10-13-26/main.c"
        Homework/Homework_6_10-13-26/dice.c
        Homework/Homework_6_10-13-26/dice.h
        Homework/Homework_6_10-13-26/sic_bo.c
        Homework/Homework_6_10-13-26/sic_bo.h
        Homework/Homework_6_10-13-26/greatest_common_divisor.c
        Homework/Homework_6_10-13-26/greatest_common_divisor.h
        Homework/Homework_6_10-13-26/prediction.c
        Homework/Homework_6_10-13-26/prediction.h)
add_executable(Homework_7-10-26-26 Homework/Homework_7_10-26-26/main.c)
add_executable(Homework_8-11-4-26 Homework/Homework_8_11-4-26/main.c)
add_executable(Homework_9-11-15-26 Homework/Homework_9_11-15-26/main.c)
add_executable(Homework_10-11-29-26 Homework/Homework_10_11-29-26/main.c)

#Leetcode
add_executable(Add-2-Numbers "Leetcode/Add Two Numbers/main.c")
add_executable(Longest-Substring "Leetcode/Longest Substring Without Repeating Characters/main.c")
add_executable(2-Sum "Leetcode/2 Sum/main.c")
add_executable(Median-of-Two-Sorted-Arrays "Leetcode/Median of Two Sorted Arrays/main.c")
add_executable(Longest-Palindromic-Substring "Leetcode/Longest Palindromic Substring/main.c")

#Projects
include(FetchContent)
FetchContent_Declare(
        raylib
        URL https://github.com/raysan5/raylib/archive/refs/tags/5.5.tar.gz
        EXCLUDE_FROM_ALL
)
FetchContent_MakeAvailable(raylib)

add_executable(Project-1 "Projects/Project 1/main.c"
        "Projects/Project 1/renderer.c"
        "Projects/Project 1/renderer.h"
        "Projects/Project 1/file_manager.c"
        "Projects/Project 1/file_manager.h"
        "Projects/Project 1/logger.c"
        "Projects/Project 1/logger.h"
        "Projects/Project 1/hashmap.c"
        "Projects/Project 1/hashmap.h"
        "Projects/Project 1/physics_object.c"
        "Projects/Project 1/physics_object.h")

target_link_libraries(Project-1 raylib)

add_custom_command(TARGET Project-1 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${CMAKE_SOURCE_DIR}/Projects/Project 1/assets"
        "$<TARGET_FILE_DIR:Project-1>/assets")
# Misc
add_executable(tic-tac-toe Misc/Tic-Tac-Toe/main.c)