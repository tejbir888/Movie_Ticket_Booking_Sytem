/**
 * @file booking_service.cpp
 * @brief Implements the BookingService class methods.
 */

#include "booking_service.hpp"

void BookingService::addMovie(const std::string& movieName) 
{
    if (movies.find(movieName) == movies.end())
    {
        movies[movieName] = std::make_unique<Movie>(movieName);
    }
}

void BookingService::addTheater(const std::string& theaterName, const std::string& movieName) 
{
    if (movieToTheaters[movieName].find(theaterName) == movieToTheaters[movieName].end())
    {
        movieToTheaters[movieName][theaterName] = std::make_unique<Theater>(theaterName);
    }
}

std::vector<std::string> BookingService::getMovies() 
{
    std::vector<std::string> result;
    result.reserve(movies.size());
    for (const auto& kv : movies)
    {
        result.push_back(kv.first);
    }
    return result;
}

std::vector<std::string> BookingService::getTheaters(const std::string& movieName)
{
    std::vector<std::string> result;
    for (const auto& kv : movieToTheaters[movieName])
    {
        result.push_back(kv.first);
    }
    return result;
}

std::vector<std::string> BookingService::getAvailableSeats(const std::string& movieName, const std::string& theaterName) 
{
    return movieToTheaters[movieName][theaterName]->getAvailableSeats();
}

bool BookingService::bookSeats(const std::string& movieName, const std::string& theaterName, const std::vector<std::string>& seatsToBook)
{
    return movieToTheaters[movieName][theaterName]->bookSeats(seatsToBook);
}
