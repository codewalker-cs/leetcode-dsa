/*
Intuition:
Each hamster needs a bucket either immediately to its left or
immediately to its right.

We greedily place buckets to the right whenever possible because
a right-side bucket may also serve the next hamster.

Approach:
1. Traverse the string from left to right.
2. For every hamster ('H'):
   - If an adjacent bucket ('u') already exists, skip it.
   - Otherwise, try placing a bucket on its right.
   - If the right side is unavailable, try placing one on its left.
   - If neither side is available, return -1.
3. Increment the answer whenever a new bucket is placed.
4. Return the total number of buckets.

Time Complexity: O(n)
Space Complexity: O(n)
    - The copied string requires O(n) space.
*/

class Solution {
public:
    int minimumBuckets(string hamsters) {
        string s=hamsters;
        int ans=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='H')
            {
                if((i<s.size()-1 && s[i+1]=='u') || (i>0 && s[i-1]=='u'))
                {
                    continue;
                }
                else if(i<s.size()-1 && s[i+1]=='.')
                {
                    s[i+1]='u';
                }
                else if(i>0 && s[i-1]=='.')
                {
                    s[i-1]='u';
                }
                else
                {
                    return -1;
                }
                ans++;
            }
        }
        return ans;
    }
};
