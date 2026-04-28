#include <gtest/gtest.h>
#include "prime.hpp"

TEST(FactorizeTest, HandlesOne) {
    EXPECT_EQ(factorize(1), "");
}

TEST(FactorizeTest, HandlesPrimeNumber) {
    EXPECT_EQ(factorize(7), "7");
}

TEST(FactorizeTest, HandlesCompositeNumber) {
    EXPECT_EQ(factorize(60), "2 2 3 5");
}

TEST(FactorizeTest, HandlesPowerOfPrime) {
    EXPECT_EQ(factorize(8), "2 2 2");
}

TEST(FactorizeTest, HandlesLargerNumber) {
    EXPECT_EQ(factorize(100), "2 2 5 5");
}
