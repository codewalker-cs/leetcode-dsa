
/*
Intuition:
To remove a distinct character, all its occurrences must be deleted.
Therefore, we should remove characters with the smallest frequencies.

Approach:
1. Count the frequency of each character.
2. Store the non-zero frequencies.
3. Sort the frequencies.
4. Remove the smallest frequencies until at most k
   distinct characters remain.
5. Return the total deletions.

Time Complexity: O(n + 26 log 26)
Space Complexity: O(26)
*/

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26,0);
        int n=s.size();

        for(int i=0;i<n;i++) f[s[i]-'a']++;

        int cou=0;
        for(int i=0;i<26;i++)
        {
            if(f[i]!=0) cou++;
        }

        if(cou-k <= 0) return 0;

        int ans=0;
        sort(f.begin(),f.end());
        for(int i=0;i<26 && cou>k;i++)
        {
            if(f[i]>0)
            {
                cou--;
                ans+=f[i];
            }
        }
        return ans;
    }
};
