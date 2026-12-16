#define _SILENCE_TR1_NAMESPACE_DEPRECATION_WARNING
#include <gtest/gtest.h>
#include <fstream>
#include "math_lib.h"

class MathLibTestFixture : public ::testing::Test
{
protected:

    void SetUp() override
    {
		// Do some job before test run
    }

    void TearDown() override
    {
		// Do some job after test run
    }
};

TEST_F(MathLibTestFixture, AddTwoValues)
{
    EXPECT_EQ(MathLib::add(10.5, 2.5), 13.0);
    EXPECT_TRUE(MathLib::isEqual(MathLib::add(10.5, 2.5), 13.0));
    EXPECT_FALSE(MathLib::isEqual(MathLib::add(10.5, 2.5), 13.0001));
}

TEST_F(MathLibTestFixture, SubTwoValues)
{
    EXPECT_NE(MathLib::subtract(10, 7), 4);
    EXPECT_EQ(MathLib::subtract(10, 7), 3);
}

TEST_F(MathLibTestFixture, MultiplyTwoValues)
{
    EXPECT_EQ(MathLib::multiply(10, 7), 70);
    EXPECT_NE(MathLib::multiply(10, 7), 71);
}

TEST_F(MathLibTestFixture, DivideTwoValues)
{
    EXPECT_EQ(MathLib::divide(10, 2), 5);
    EXPECT_NE(MathLib::divide(10, 2), 3);
}

TEST_F(MathLibTestFixture, DivideByZero)
{
    EXPECT_THROW(MathLib::divide(10, 0), std::invalid_argument);
}

TEST_F(MathLibTestFixture, SquareRoot)
{
    //EXPECT_EQ(MathLib::isEqual(MathLib::sqrt(0), 0));
    //EXPECT_EQ(MathLib::isEqual(MathLib::sqrt(1.231), 1.1095));
    //EXPECT_EQ(MathLib::isEqual(MathLib::sqrt(16), 4));
    //EXPECT_EQ(MathLib::isEqual(MathLib::sqrt(123), 11.0905));
    EXPECT_THROW(MathLib::sqrt(-1), std::invalid_argument);
}

TEST_F(MathLibTestFixture, LeastCommonMultiple)
{
    EXPECT_EQ(MathLib::leastCommonMultiple(4, 6), 12);
    EXPECT_EQ(MathLib::leastCommonMultiple(7, 5), 35);
    EXPECT_EQ(MathLib::leastCommonMultiple(10, 5), 10);
    EXPECT_NE(MathLib::leastCommonMultiple(4,6), 3);
}

TEST_F(MathLibTestFixture, IsPrimeTest)
{
    EXPECT_TRUE(MathLib::isPrime(2));
    EXPECT_TRUE(MathLib::isPrime(3));
    EXPECT_FALSE(MathLib::isPrime(4));
    EXPECT_TRUE(MathLib::isPrime(5));
}

TEST_F(MathLibTestFixture, GreatestCommonDivider)
{
    EXPECT_EQ(MathLib::GCD(10, 6), 2);
}
TEST_F(MathLibTestFixture, Factorial)
{
    EXPECT_EQ(MathLib::factorial(0), 1ULL);
    EXPECT_EQ(MathLib::factorial(1), 1ULL);
    EXPECT_EQ(MathLib::factorial(5), 120ULL);
    EXPECT_EQ(MathLib::factorial(10), 3628800ULL);
    EXPECT_EQ(MathLib::factorial(20), 2432902008176640000ULL);
    EXPECT_NE(MathLib::factorial(5), 121ULL);
}

TEST_F(MathLibTestFixture, FactorialInvalidInput)
{
    EXPECT_THROW(MathLib::factorial(-1), std::invalid_argument);
    EXPECT_THROW(MathLib::factorial(21), std::overflow_error);
}
TEST_F(MathLibTestFixture, ThirdAngle)
{
    EXPECT_TRUE(MathLib::isEqual(MathLib::thirdAngle(60, 60), 60));
    EXPECT_TRUE(MathLib::isEqual(MathLib::thirdAngle(90, 45), 45));
    EXPECT_TRUE(MathLib::isEqual(MathLib::thirdAngle(30.5, 60.5), 89));
}

TEST_F(MathLibTestFixture, ThirdAngleInvalidInput)
{
    EXPECT_THROW(MathLib::thirdAngle(90, 90), std::invalid_argument);
    EXPECT_THROW(MathLib::thirdAngle(100, 80), std::invalid_argument);
    EXPECT_THROW(MathLib::thirdAngle(-10, 50), std::invalid_argument);
    EXPECT_THROW(MathLib::thirdAngle(0, 50), std::invalid_argument);
}
