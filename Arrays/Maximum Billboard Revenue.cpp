/*
Intuition:
We want to maximize the total revenue by selecting non-conflicting
positions. One selected position can receive an additional boost.

We use two DP arrays:
- p[i]: Maximum revenue obtainable using the first i positions.
- s[i]: Maximum revenue obtainable using positions from i to n-1.

Approach:
1. Calculate the prefix DP:
   - For each position i, find the last compatible position using
     upper_bound.
   - Either skip the current position or select it and add its revenue
     to the best compatible prefix.

2. Calculate the suffix DP:
   - For each position i, find the first compatible position after it
     using lower_bound.
   - Either skip the current position or select it and add its revenue
     to the best compatible suffix.

3. Initially, consider the maximum revenue without using the boost.

4. Try boosting every position:
   - Find compatible positions on the left within the 2 * gap boundary.
   - Find compatible positions on the right within the 2 * gap boundary.
   - Add the best prefix revenue, boosted current revenue, and
     best suffix revenue.

5. Return the maximum revenue.

Time Complexity: O(n log n)
Space Complexity: O(n)
*/

class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        int n=positions.size();
        vector<long long> p(n+1,0),s(n+1,0);
        
        for(int i=0;i<n;i++)
        {
            int limit=positions[i]-gap;
            int j=upper_bound(positions.begin(),positions.begin()+i,limit)-positions.begin();
            p[i+1]=max(p[i],1LL*revenue[i]+p[j]);
        }

        for(int i=n-1;i>=0;i--)
        {
            int limit=positions[i]+gap;
            int j=lower_bound(positions.begin()+i+1,positions.end(),limit)-positions.begin();
            s[i]=max(s[i+1],1LL*revenue[i]+s[j]);
        }

        long long ans=p[n];

        for(int i=0;i<n;i++)
        {
            int ll=positions[i]-2*gap;
            int rl=positions[i]+2*gap;

            int l=upper_bound(positions.begin(),positions.begin()+i,ll)-positions.begin();
            int r=lower_bound(positions.begin()+i+1,positions.end(),rl)-positions.begin();

            long long t=p[l]+1LL*boost*revenue[i]+s[r];
            ans=max(ans,t);
        }
        return ans;
    }
};
