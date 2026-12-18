
/*
Intuition:
The pivot integer satisfies x*x = n*(n+1)/2.

Approach:
1. Calculate the total sum from 1 to n.
2. Find its integer square root.
3. If its square equals the total sum, return it.
4. Otherwise, return -1.

Time Complexity: O(1)
Space Complexity: O(1)
*/

class Solution {
public:
    int pivotInteger(int n) {
        long long total = (long long)n * (n + 1) / 2;

        int x = sqrt(total);

        if(1LL * x * x == total) return x;

        return -1;
    }
};
