#include <gtest/gtest.h>
#include "chocolate.h"

// обычные тесты
TEST(BreakChocolateTest, BasicTests) {
    EXPECT_EQ(getMinChocolatePartitions(4, 4), 15);
    EXPECT_EQ(getMinChocolatePartitions(1, 1), 0);
    EXPECT_EQ(getMinChocolatePartitions(3, 3), 8);
}

// некорректные данные
TEST(BreakChocolateTest, InvalidInput) {
    EXPECT_EQ(getMinChocolatePartitions(0, 4), 0);
    EXPECT_EQ(getMinChocolatePartitions(-1, 2), 0);
    EXPECT_EQ(getMinChocolatePartitions(7, 0), 0);
    EXPECT_EQ(getMinChocolatePartitions(0, 0), 0);
}

// частные случаи
TEST(BreakChocolateTest, SpecialCases) {
    EXPECT_EQ(getMinChocolatePartitions(1, 10), 9);
    EXPECT_EQ(getMinChocolatePartitions(10, 1), 9);
}