
/*
Intuition:
Each digit represents the number of positions to shift the
previous character forward in the alphabet.

Approach:
1. Traverse the string at odd indices.
2. Convert the digit character into an integer by subtracting '0'.
3. Add this value to the previous character.
4. Return the modified string.

Time Complexity: O(n)
Space Complexity: O(1)
*/

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 1; i < n; i += 2) {
            s[i] += s[i-1] - '0';
        }

        return s;
    }
};
