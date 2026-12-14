#include <gtest/gtest.h>
#include "logic.hpp"

TEST(LogicTest, GreetingReturnsExpectedString) {
    EXPECT_EQ(get_greeting("Student"), "Hello, Student!");
}

TEST(LogicTest, AddCalculatesSumCorrectly) {
    EXPECT_EQ(add(2, 3), 5);
}
