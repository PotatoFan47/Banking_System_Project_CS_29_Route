cmake_minimum_required(VERSION 4.3)
project(Banking_System_Project)

set(CMAKE_CXX_STANDARD 20)

add_executable(Banking_System_Project main.cpp
        Person.cpp
        Person.h
        ValidationUtility.cpp
        ValidationUtility.h
        Client.cpp
        Client.h
        Employee.cpp
        Employee.h
        Admin.cpp
        Admin.h)
