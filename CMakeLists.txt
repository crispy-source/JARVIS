cmake_minimum_required(VERSION 3.20)  #Stabilește versiunea minimă CMake

project(JARVIS VERSION 0.1 LANGUAGES CXX)  #Definește proiectul și versiunea lui

set(CMAKE_CXX_STANDARD 20)  #Setează standardul C++ la C++20

set(CMAKE_CXX_STANDARD_REQUIRED ON)  #Nu permite folosirea unui standard mai vechi

add_executable(jarvis src/main.cpp)  #Creează executabilul jarvis din main.cpp