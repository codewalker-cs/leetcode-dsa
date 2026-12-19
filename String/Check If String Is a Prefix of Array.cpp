
/*
Intuition:
A string is a prefix of an array if concatenating some
consecutive words from the beginning produces exactly that string.

Approach:
1. Initialize an empty string s1.
2. Traverse the words array and concatenate each word.
3. Stop when s1 becomes equal to or longer than s.
4. Return whether both strings are equal.

Time Complexity: O(n + total characters processed)
Space Complexity: O(n)
*/

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string s1 = "";

        for(int i = 0; i < words.size(); i++) {
            s1 += words[i];

            if(s1.size() >= s.size()) break;
        }

        return s == s1;
    }
};
