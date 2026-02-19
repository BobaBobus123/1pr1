cmake_minimum_required(VERSION 3.16)

project(Scoreboard VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

add_executable(Scoreboard
    main.cpp
    mainwindow.h
    mainwindow.cpp
)

target_link_libraries(Scoreboard PRIVATE Qt6::Widgets)
