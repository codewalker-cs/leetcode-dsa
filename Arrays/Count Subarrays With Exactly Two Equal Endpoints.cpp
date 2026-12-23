
/*
Intuition:
A valid subarray must start and end with the same element,
and that element must occur exactly twice.

Approach:
1. Maintain a hashmap to track the last occurrence of each element.
2. Whenever an element appears again, increment the answer.
3. Update its last occurrence in the hashmap.

Time Complexity: O(n) 
Space Complexity: O(n)
*/

class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int> f;
        int n=nums.size(),ans=0;

        for(int i=0;i<n;i++)
        {
            if(f.count(nums[i]))
            {
                ans++;
            }
            f[nums[i]]=i;
        }
        return ans;
    }
};
