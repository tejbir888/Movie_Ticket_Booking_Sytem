#include "booking_service.hpp"
#include <iostream>
#include <sstream>

static std::vector<std::string> convertStringToseatCode(const std::string& seatInpString)
{
    std::vector<std::string> seats;
    std::istringstream iss(seatInpString);
    std::string s;
    while (iss >> s) {
        seats.push_back(s);
    }
    return seats;
}

int main() 
{
    BookingService service;

    service.addMovie("Inception");
    service.addMovie("Mission Impossible");
    service.addTheater("PVR", "Inception");
    service.addTheater("Cinepolis", "Inception");
    service.addTheater("PVR", "Mission Impossible");

    std::string movie, theater, input;

    while (true) {
        auto movies = service.getMovies();
        if (movies.empty()) 
        {
            std::cout << "No movies found." << std::endl;
            break;
        }

        std::cout << "Movies:" << std::endl;
        for (size_t i = 0; i < movies.size(); ++i) 
        {
            std::cout << (i + 1) << ". " << movies[i] << std::endl;
        }
        std::cout << "Select movie number (q to quit): ";
        std::getline(std::cin, input);
        if (input == "q") 
            break;

        size_t mIndex = std::stoul(input);
        if (mIndex == 0 || mIndex > movies.size()) 
            continue;

        movie = movies[mIndex - 1];

        auto theaters = service.getTheaters(movie);
        if (theaters.empty())
        {
            std::cout << "No theaters for this movie." << std::endl; 
            continue;
        }

        std::cout << "Theaters:" << std::endl;
        for (size_t i = 0; i < theaters.size(); ++i) 
        {
            std::cout << (i + 1) << ". " << theaters[i] << std::endl;
        }
        std::cout << "Select theater number: ";
        std::getline(std::cin, input);
        size_t tIndex = std::stoul(input);
        if (tIndex == 0 || tIndex > theaters.size()) 
            continue;

        theater = theaters[tIndex - 1];

        auto availableSeats = service.getAvailableSeats(movie, theater);
        std::cout << "Available seats: " << std::endl;
        for (auto& s : availableSeats) 
            std::cout << s << " ";

        std::cout << "\nSeats to book (space separated): ";
        std::getline(std::cin, input);
        auto toBook = convertStringToseatCode(input);

        if (service.bookSeats(movie, theater, toBook)) 
        {
            std::cout << "Booking successful." << std::endl;
        }
        else 
        {
            std::cout << "Booking failed. " << std::endl;
        }
    }

    return 0;
}
