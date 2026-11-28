cmake_minimum_required(VERSION 3.16)

project(ClinicManagementSystem LANGUAGES CXX)

include_directories(include)
add_executable(ClinicManagementSystem
        src/main.cpp
        src/Menu.cpp
        src/Process.cpp
        src/Stage.cpp
        src/Transition.cpp
        src/Condition.cpp
        src/DataManager.cpp
        src/ProcessController.cpp

)