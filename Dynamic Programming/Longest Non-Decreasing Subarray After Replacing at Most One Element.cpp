/*
Intuition:
We can modify at most one element to maximize the length of a
non-decreasing contiguous subarray.

We calculate the longest non-decreasing subarrays ending at and
starting from every index.

Approach:
1. Build the left array:
   - l[i] stores the longest non-decreasing subarray ending at i.
2. Build the right array:
   - r[i] stores the longest non-decreasing subarray starting at i.
3. Initially, consider extending the longest existing subarray
   by modifying one element, capped at n.
4. Try modifying every middle element:
   - If nums[i-1] <= nums[i+1], we can connect both sides.
   - Update the answer using l[i-1] + 1 + r[i+1].
5. Return the maximum answer.

Time Complexity: O(n)
Space Complexity: O(n)
*/

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int> l(n,1),r(n,1);
        for(int i=1;i<n;i++)
        {
            if(nums[i-1]<=nums[i]) l[i]=l[i-1]+1;
        }

        for(int i=n-2;i>=0;i--)
        {
            if(nums[i]<=nums[i+1]) r[i]=r[i+1]+1;
        }

        int ans=min(ranges::max(l)+1,n);
        for(int i=1;i<n-1;i++)
        {
            if(nums[i-1]<=nums[i+1]) ans=max(ans,l[i-1]+1+r[i+1]);
        }
        return ans;
    }
};
