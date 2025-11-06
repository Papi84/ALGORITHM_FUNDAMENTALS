cmake_minimum_required(VERSION 3.15)
project(AlgorithmFundamentals)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include directories
include_directories(include)

# Create executable for tests
add_executable(test_algorithms 
    tests/test_algorithms.cpp
    src/birthday_matching.cpp
    src/data_structures.cpp
    src/asymptotic_analysis.cpp
)

# Compiler options
target_compile_options(test_algorithms PRIVATE -Wall -Wextra -O2)

# For older compilers, you might need to link pthread for std::chrono
find_package(Threads REQUIRED)
target_link_libraries(test_algorithms Threads::Threads)

# Create individual example executables
add_executable(birthday_example src/birthday_matching.cpp)
target_compile_options(birthday_example PRIVATE -Wall -Wextra -O2)

add_executable(data_structures_example src/data_structures.cpp)
target_compile_options(data_structures_example PRIVATE -Wall -Wextra -O2)

# Installation instructions
message(STATUS "Build configured successfully!")
message(STATUS "Run 'make' to build all targets")
message(STATUS "Run './test_algorithms' to run tests and demonstrations")