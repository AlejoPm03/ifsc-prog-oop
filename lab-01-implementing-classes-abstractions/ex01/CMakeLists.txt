cmake_minimum_required(VERSION 3.10)

# Get parent directory name for project naming
get_filename_component(EXERCISE_NAME ${CMAKE_CURRENT_SOURCE_DIR} NAME)
project(${EXERCISE_NAME})

# Set C++ standard
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Set compiler flags
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra")

# Sources
set(SOURCES 
    Person.cpp
    main.cpp
)

# Headers
set(HEADERS 
    Person.h
)

# Create executable
add_executable(${EXERCISE_NAME} ${SOURCES} ${HEADERS})
