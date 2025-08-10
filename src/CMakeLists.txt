add_library(movie_booking
    movie.cpp
    theater.cpp
    booking_service.cpp
)

target_include_directories(movie_booking PUBLIC ${CMAKE_SOURCE_DIR}/include)