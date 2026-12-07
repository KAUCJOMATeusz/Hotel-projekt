cmake_minimum_required(VERSION 4.3)
project(Hotel)

set(CMAKE_CXX_STANDARD 20)

add_executable(Hotel main.cpp
        Room.h
        Reservation.h)
