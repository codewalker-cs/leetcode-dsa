
/*
Intuition:
We can replace at most one character in s with any lowercase
English letter. Therefore, we maintain two matching states:
one using exact matching and another allowing one replacement.

Approach:
1. Maintain exact as the number of characters matched without
   using any replacement.
2. Maintain fixed as the maximum number of characters matched
   using at most one replacement.
3. For every character in t:
   - Try extending the fixed matching using an exact match.
   - Try using the current character as the replacement.
   - Update the exact matching state.
4. If fixed reaches the length of s, return true.

Time Complexity: O(m), where m is the length of t.
Space Complexity: O(1).
*/

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i=0,j=0,n=s.size();

        for(char c:t)
        {
            j=max(j+(j<n && c==s[j]),i+1);
            i+=(i<n&&c==s[i]);
        }
        return j>=n;
    }
};

// class Solution {
// public:
//     bool canMakeSubsequence(string s, string t) {
//         int n = s.size();
//         int exact = 0;
//         int fixed = 0;

//         for (char c : t) {
//             int next = fixed;
//             if (fixed < n && c == s[fixed]) next = fixed + 1;
//             next = max(next, exact + 1);

//             if (exact < n && c == s[exact]) exact++;
//             fixed = next;
//         }

//         return fixed >= n;
//     }
// };
