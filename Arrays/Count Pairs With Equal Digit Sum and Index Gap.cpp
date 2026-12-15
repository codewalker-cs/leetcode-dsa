
/*
Intuition:
We need pairs having equal digit sums and an index difference
of at least d.

Approach:
1. Calculate the digit sum of every element.
2. Maintain a hashmap storing frequencies of eligible
   previous digit sums.
3. For every index j, add index j-d to the hashmap.
4. Add the frequency of sm[j] to the answer.

Time Complexity: O(n * log(max(nums[i]))) 
Space Complexity: O(n)
*/

class Solution {
public:
    long long findsm(int s)
    {
        int temp=s;
        long long ans=0;
        while(temp>0)
        {
            ans+=temp%10;
            temp/=10;
        }
        return ans;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<long long> sm(n,0);
        for(int i=0;i<n;i++)
        {
            sm[i]=findsm(nums[i]);
        }

        unordered_map<long long,int> mp;
        long long ans=0;

        for(int j=d;j<n;j++)
        {
            mp[sm[j-d]]++;
            ans+=mp[sm[j]];
        }
        return ans;
    }
};
