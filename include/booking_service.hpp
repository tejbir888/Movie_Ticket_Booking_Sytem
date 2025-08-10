/**
 * @file booking_service.hpp
 * @brief Declares the BookingService class for managing movies, theaters, and seat bookings.
 */

#pragma once
#include "movie.hpp"
#include "theater.hpp"
#include <string>
#include <unordered_map>
#include <vector>
#include <memory>

 /**
  * @class BookingService
  * @brief Provides functionality for adding movies, theaters, booking seats, and retrieving data.
  */

class BookingService {
public:
    /**
    * @brief Adds a new movie to the booking system.
    * @param movieName Name of the movie.
    */
    void addMovie(const std::string& movieName);

    /**
     * @brief Adds a theater to a specific movie.
     * @param movieName Name of the movie.
     * @param theaterName Name of the theater.
     */
    void addTheater(const std::string& theaterName, const std::string& movieName);

    /**
     * @brief Retrieves a list of all movies.
     * @return Vector containing movie names.
     */
    std::vector<std::string> getMovies();

    /**
     * @brief Retrieves theaters showing a given movie.
     * @param movieName Name of the movie.
     * @return Vector containing theater names.
     */
    std::vector<std::string> getTheaters(const std::string& movieName);

    /**
     * @brief Gets available seats for a given movie and theater.
     * @param movieName Name of the movie.
     * @param theaterName Name of the theater.
     * @return Vector of available seat.
     */
    std::vector<std::string> getAvailableSeats(const std::string& movieName, const std::string& theaterName);

    /**
     * @brief Books specific seats for a given movie and theater.
     * @param movieName Name of the movie.
     * @param theaterName Name of the theater.
     * @param seatsToBook Vector containing seats to book.
     * @return True if booking is successful, false otherwise.
     */
    bool bookSeats(const std::string& movieName, const std::string& theaterName, const std::vector<std::string>& seatsToBook);
    
private:
    std::unordered_map<std::string, std::unique_ptr<Movie>> movies;
    std::unordered_map<std::string, std::unordered_map<std::string, std::unique_ptr<Theater>>> movieToTheaters;
};
