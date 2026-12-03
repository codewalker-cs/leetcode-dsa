/*
Intuition:
We can remove 1, 2, or 3 stones in each turn.

If the number of stones is a multiple of 4, we cannot guarantee
a win because whatever number of stones we remove, our opponent
can remove the remaining stones needed to reach the next multiple
of 4.

Approach:
1. If n is divisible by 4, return false.
2. Otherwise, return true.

Time Complexity: O(1)
Space Complexity: O(1)
*/

class Solution {
public:
    bool canWinNim(int n) {
        return n % 4 != 0;
    }
};
