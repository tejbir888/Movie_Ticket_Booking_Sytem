# Movie Booking System

A small C++ (used above C++11) project for booking movie tickets with theaters, checking the seat availability, and booking logic.  
Includes unit tests using Google Test and can be run inside Docker.

# Features
- Manage seats, movies and theaters
- Check available seats
- Book seats with thread-safety (used lock guard mutexes)
- Unit tests with Google Test
- Doxygen documentation generation
- Launched complete project inside the docker

# Running with Docker

1. Build the image

docker build -t movie_booking .

2. Run the application

docker run -it --rm movie_booking ./build/movie_booking_cli

3. Run the tests

docker run --rm movie_booking ./build/tests/runTests

4. Running inside the docker shell

docker run -it --rm movie_booking bash

5. Running movie_booking binary inside docker

./app/build/movie_booking_cli

6. Running GTEST binary inside docker

./app/build/tests/runTests

# Building the project without Docker

cmake -S . -B build
cmake --build build
./build/movie_booking_cli
./build/tests/runTests

# Generating Doxy documents

1. Create a doxy file

doxygen -g

2. Run Doxygen

doxygen Doxyfile






