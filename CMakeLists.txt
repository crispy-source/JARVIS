# Stabilește versiunea minimă CMake
cmake_minimum_required(VERSION 3.20)

# Definește proiectul și versiunea lui
project(JARVIS VERSION 0.3 LANGUAGES CXX)

# Configurează standardul C++20
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Creează executabilul din fișierele sursă
add_executable(jarvis
    src/main.cpp
    src/commands.cpp
    src/json_handler.cpp
)

# Specifică directorul de căutare al headerelor
target_include_directories(jarvis PRIVATE include)

#Adaugă biblioteca nlohmann_json ca dependență(pt a putea folosi JSON)
find_package(nlohmann_json REQUIRED)

#Definește legătura dintre executabil și biblioteca nlohmann_json
target_link_libraries(jarvis PRIVATE nlohmann_json::nlohmann_json)

# Testing
enable_testing()

add_executable(test_json_handler
    tests/tests_json_handler.cpp
    src/json_handler.cpp
)

target_include_directories(test_json_handler PRIVATE include)

target_link_libraries(test_json_handler PRIVATE nlohmann_json::nlohmann_json)

target_compile_options(test_json_handler PRIVATE -UNDEBUG)

add_test(NAME JSONHandlerTests COMMAND test_json_handler)