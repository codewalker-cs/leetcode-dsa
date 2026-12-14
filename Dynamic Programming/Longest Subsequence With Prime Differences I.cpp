
/*
Intuition:
A good subsequence requires the difference between consecutive
selected indices to be prime.

Approach:
1. Initialize dp[i] = 1 because a single element is always good.
2. For every index i, check all previous indices j.
3. Check whether (i-j) is prime using a simple loop.
4. If prime, update dp[i] = max(dp[i], dp[j]+1).
5. Return the maximum dp value.

Time Complexity: O(n^2 * sqrt(n))
Space Complexity: O(n)
*/

class Solution {
public:
    bool isPrime(int x) {
        if(x < 2) return false;

        for(int i = 2; i * i <= x; i++) {
            if(x % i == 0) return false;
        }

        return true;
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n, 1);
        int ans = 1;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < i; j++) {
                if(isPrime(i - j)) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }

            ans = max(ans, dp[i]);
        }

        return ans;
    }
};
