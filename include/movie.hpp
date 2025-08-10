/**
 * @file movie.hpp
 * @brief Declares the Movie class for storing movie details.
 */

#pragma once
#include <string>

 /**
  * @class Movie
  * @brief Represents a movie with a name.
  */

class Movie {
public:

    /**
    * @brief Constructs a movie with a given name.
    * @param name Name of the movie.
    */
    explicit Movie(const std::string& name);

    /**
     * @brief Gets the movie's name.
     * @return Name of the movie.
     */
    std::string getName() const;
private:
    std::string name; // Name of the movie.
};
