cmake_minimum_required(VERSION 3.16)
project(Trail-Tracker)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)   # fail if the compiler can't do C++17
set(CMAKE_CXX_EXTENSIONS OFF)         # standard C++, not compiler-specific extras

if(MSVC)
  add_compile_options(/W4)            # Visual Studio's equivalent
else()
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

add_library(trail_core
    src/geo.cpp
    src/activity_recorder.cpp
)

target_include_directories(trail_core PUBLIC include)

enable_testing()

add_executable(trail_tests tests/test_main.cpp)
target_link_libraries(trail_tests PRIVATE trail_core)

add_test(NAME trail_tests COMMAND trail_tests)