
/*
Intuition:
Each character can earn points only up to its given limit.
We need to count occurrences of each character in word.

Approach:
1. Store the frequency of every character in word.
2. Traverse chars and calculate the minimum of its frequency
   and its remaining limit.
3. Add the earned points to ans.
4. Reduce the remaining frequency to avoid double counting
   duplicate characters in chars.

Time Complexity: O(n + m)
Space Complexity: O(1)
*/

class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int ans = 0;

        unordered_map<char, int> mp;

        for(char c : word) {
            mp[c]++;
        }

        for(int i = 0; i < chars.size(); i++) {
            int a = min(mp[chars[i]], limits[i]);

            ans += a;
            mp[chars[i]] -= a;
        }

        return ans;
    }
};
