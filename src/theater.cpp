/**
 * @file theater.cpp
 * @brief Implements the Theater class methods.
 */

#include "theater.hpp"
#include <algorithm>
#include <set>

Theater::Theater(const std::string& name) : name(name) 
{ 
    availableSeats.clear(); 
    initializeSeats(); 
}

std::string Theater::getName() const 
{ 
    return name; 
}

void Theater::initializeSeats() 
{
    std::lock_guard<std::mutex> lock(seatMutex);
    for (int i = 1; i <= 20; ++i)
    {
        availableSeats.insert("A" + std::to_string(i));
    }
}

std::vector<std::string> Theater::getAvailableSeats()
{
    std::lock_guard<std::mutex> lock(seatMutex);
    return std::vector<std::string>(availableSeats.begin(), availableSeats.end());
}

bool Theater::bookSeats(const std::vector<std::string>& seats)
{
    std::lock_guard<std::mutex> lock(seatMutex);
    std::set<std::string> uniqueSeats(seats.begin(), seats.end());

    for (const auto& s : uniqueSeats) 
    {
        if (availableSeats.find(s) == availableSeats.end()) 
        {
            return false;
        }
    }

    for (const auto& s : uniqueSeats) 
    {
        availableSeats.erase(s);
    }

    return true;
}
