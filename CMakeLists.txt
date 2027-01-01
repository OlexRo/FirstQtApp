cmake_minimum_required(VERSION 3.16)

project(FirstQtApp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_standard_project_setup()

qt_add_executable(FirstQtApp
	src/main.cpp
	src/views/MainWindow.h
	src/views/MainWindow.cpp
)

target_link_libraries(FirstQtApp PRIVATE Qt6::Widgets)