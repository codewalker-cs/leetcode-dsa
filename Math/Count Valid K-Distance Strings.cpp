/*
Intuition:
We count strings of length n where:
- The first k characters can be any of the 26 lowercase letters.
- The remaining n - k characters can be any of the 25 letters
  other than a specified character.

Therefore, the total number of valid strings is:
    26^k * 25^(n-k)

We calculate the powers efficiently using binary exponentiation.

Approach:
1. Implement power(a, b) to calculate a^b modulo 1e9 + 7.
2. Calculate 26^k.
3. Calculate 25^(n-k).
4. Multiply both results modulo 1e9 + 7.

Time Complexity: O(log k + log(n-k))
Space Complexity: O(1)
*/

class Solution {
public:
    long long m = 1e9 + 7;

    long long power(long long a, long long b) {
        long long ans = 1;

        while (b > 0) {
            if (b % 2 == 1) {
                ans = ans * a % m;
            }

            a = a * a % m;
            b /= 2;
        }

        return ans;
    }

    int countValidStrings(int n, int k) {
        long long f = power(26, k);
        long long s = power(25, n - k);

        return f * s % m;
    }
};
