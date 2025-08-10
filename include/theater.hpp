#pragma once
#include <string>
/**
 * @file theater.hpp
 * @brief Declares the Theater class for managing seats in a theater.
 */

#include <vector>
#include <unordered_set>
#include <mutex>

 /**
  * @class Theater
  * @brief Represents a theater with seats that can be booked.
  */
class Theater {
public:
    /**
     * @brief Constructs a theater with a given name and initializes seats.
     * @param name Name of the theater.
     */
    explicit Theater(const std::string& name);

    /**
     * @brief Gets the theater's name.
     * @return Name of the theater.
     */
    std::string getName() const;

    /**
     * @brief Gets all available seats in the theater.
     * @return Vector of available seats.
     */
    std::vector<std::string> getAvailableSeats();

    /**
     * @brief Books the specified seats if available.
     * @param seats Vector of seats to book.
     * @return True if all seats were booked successfully, false otherwise.
     */
    bool bookSeats(const std::vector<std::string>& seats);
private:
    std::string name;
    std::unordered_set<std::string> availableSeats;
    std::mutex seatMutex;

    /**
     * @brief Initializes the available seats to default values.
     */
    void initializeSeats();
};
