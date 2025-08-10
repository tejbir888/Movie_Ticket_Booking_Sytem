#include "../include/booking_service.hpp"
#include <gtest/gtest.h>
#include <algorithm>

TEST(BookingServiceTest, BookSingleSeat) {
    BookingService service;
    service.addMovie("Inception");
    service.addTheater("PVR", "Inception");

    auto available = service.getAvailableSeats("Inception", "PVR");
    ASSERT_EQ(available.size(), 20);

    bool result = service.bookSeats("Inception", "PVR", {"A1"});
    EXPECT_TRUE(result);

    available = service.getAvailableSeats("Inception", "PVR");
    EXPECT_EQ(available.size(), 19);
    EXPECT_EQ(std::find(available.begin(), available.end(), "A1"), available.end());
}

TEST(BookingServiceTest, PreventOverbooking) {
    BookingService service;
    service.addMovie("Interstellar");
    service.addTheater( "IMAX", "Interstellar");

    EXPECT_TRUE(service.bookSeats("Interstellar", "IMAX", {"A1"}));
}

TEST(BookingServiceTest, BookMultipleSeats) {
    BookingService service;
    service.addMovie("The Green Mile");
    service.addTheater("Cinepolis", "The Green Mile");

    EXPECT_TRUE(service.bookSeats("The Green Mile", "Cinepolis", {"A1", "A2"}));
    auto available = service.getAvailableSeats("The Green Mile", "Cinepolis");
    EXPECT_EQ(available.size(), 18);
}

