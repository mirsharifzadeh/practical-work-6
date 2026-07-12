cmake_minimum_required(VERSION 3.10)
project(PW6Part1 C)

set(CMAKE_C_STANDARD 11)

add_executable(PW6Part1
        pwfunctions.c
        exercise_2.c
        exercise_4.c
        exercise_3.c
        exercise_5.c
)

target_link_libraries(PW6Part1 m)