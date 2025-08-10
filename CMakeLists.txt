cmake_minimum_required(VERSION 3.10)
project(MovieBookingSystem)

set(CMAKE_CXX_STANDARD 17)

add_subdirectory(src)

add_executable(movie_booking_cli src/main.cpp)
target_link_libraries(movie_booking_cli movie_booking)

enable_testing()
add_subdirectory(tests)