#include "math_lib.h"
#include <cmath>
#include <algorithm>

namespace MathLib
{
    bool isEqual(double a, double b, double tolerance)
    {
        return abs(a - b) <= tolerance;
    }

    bool isPrime(int n)
    {
        if (n <= 1)
            return false;
        
        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
                return false;        
        }
        return true;
    }

    int leastCommonMultiple(int a, int b)
    {
        int lcm = 1;
        int maxNum = std::max(a, b);
        for (int i = maxNum; i <= a * b; i += maxNum)
        {
            if (i % a == 0 && i % b == 0)
            {
                lcm = i;
                break;
            }
        }
        return lcm;
    }

    int GCD(int a, int b)
    {
		if (b == 0) return a;
		return GCD(b, a % b);
	}
	 unsigned long long factorial(int n)
    {
        if (n < 0)
            throw std::invalid_argument("Factorial is not defined for negative numbers.");
        if (n > 20)
            throw std::overflow_error("Factorial result does not fit into unsigned long long.");

        unsigned long long result = 1;
        for (int i = 2; i <= n; i++)
        {
            result *= i;
        }
        return result;
    }
	double thirdAngle(double a, double b)
    {
        if (a <= 0 || b <= 0 || a + b >= 180)
            throw std::invalid_argument("Invalid angles of a triangle.");
        return 180.0 - a - b;
    }
}

