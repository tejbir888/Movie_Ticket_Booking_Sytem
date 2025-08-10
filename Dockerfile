# Use official GCC image
FROM gcc:latest

# Install CMake and Google Test
RUN apt-get update && apt-get install -y cmake libgtest-dev && rm -rf /var/lib/apt/lists/*

# Build Google Test from source (libgtest-dev only gives sources)
RUN cd /usr/src/gtest && cmake . && make && mv lib/*.a /usr/lib

# Set working directory inside container
WORKDIR /app

# Copy only source code and CMake files (avoid build folder)
COPY CMakeLists.txt ./
COPY include ./include
COPY src ./src
COPY tests ./tests
COPY src/main.cpp ./src/

# Build the project
RUN cmake -S . -B build && cmake --build build

# Default command to run main program
CMD ["./build/movie_booking_cli"]
