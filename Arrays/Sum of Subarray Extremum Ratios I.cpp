
/*
Intuition:
For every contiguous subarray, calculate the ratio of its
maximum element to its minimum element.

Approach:
1. Fix the starting index i.
2. Initialize mx and mn with nums[i].
3. Extend the subarray using index j.
4. Update the maximum and minimum elements.
5. Add mx/mn to the answer for every subarray.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/

class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int mx=nums[i];
            int mn=nums[i];
            for(int j=i;j<n;j++)
            {
                mx=max(mx,nums[j]);
                mn=min(mn,nums[j]);
                ans+=(1.0*mx)/(1.0*mn);
            }
        }
        return ans;
    }
};
