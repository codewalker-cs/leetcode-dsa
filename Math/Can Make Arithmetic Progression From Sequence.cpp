/*
Intuition:
An arithmetic progression is a sequence in which the difference
between every pair of consecutive elements is constant.

Sorting the array allows us to check this condition directly.

Approach:
1. Sort the array in ascending order.
2. Calculate the common difference using the first two elements.
3. Traverse the remaining elements and compare each consecutive
   difference with the common difference.
4. If any difference is different, return false.
5. Otherwise, return true.

Time Complexity: O(n log n)
Space Complexity: O(1) auxiliary space (excluding sorting overhead)
*/

class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(), arr.end());

        long long d = (long long)arr[1] - arr[0];

        for (int i = 2; i < arr.size(); i++) {
            if ((long long)arr[i] - arr[i - 1] != d) {
                return false;
            }
        }

        return true;
    }
};
