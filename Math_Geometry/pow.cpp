/*
Implement pow(x, n), which calculates x raised to the power n (i.e., xn).

Constraints:

-100.0 < x < 100.0
-231 <= n <= 231-1
n is an integer.
Either x is not zero or n > 0.
-104 <= xn <= 104
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        if (x==0 || x==1 || n==1) return x;
        if (n == 0) return (double)1;
        double long ans = 1, b=x; // Initialize ans to 1 and b to x
        long long e = n; // Use long long to handle negative exponents
        if (e < 0) e = -e;
        while (e > 0) {
            if (e&1) ans *= b; // If last bit is 1, multiply ans by b
            b *= b; // Square b for the next iteration/bit
            e = e>>1; // Divide e by 2 using right shift
        }
        if (n < 0) return 1.0/ans;
        return ans;
    }
};

// Important Notes
// Time Complexity: O(log n) - The algorithm uses exponentiation by squaring, which reduces the number of multiplications needed to compute x^n.
// Space Complexity: O(1) - The algorithm uses a constant amount of space for variables, regardless of the input size.
// Algorithm:
// 1. Handle base cases: If x is 0, 1, or n is 1, return x. If n is 0, return 1.
// 2. Initialize ans to 1 and b to x. Convert n to a long long e to handle negative exponents.
// 3. If e is negative, convert it to positive for calculation.
// 4. Use a while loop to perform exponentiation by squaring:
//    - If e is odd, multiply ans by b.
//    - Square b and halve e (using right shift).   
// 5. After the loop, if n was negative, return the reciprocal of ans; otherwise, return ans.