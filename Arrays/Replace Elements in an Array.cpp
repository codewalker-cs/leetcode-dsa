
/*
Intuition:
We need to replace numbers in nums without changing their positions.
Instead of searching the entire array for every operation,
we can maintain a hashmap that stores the index of each number.

Approach:
1. Store each number and its index in an unordered_map.
2. For every operation [oldValue, newValue]:
   - Find the index of oldValue using the hashmap.
   - Replace nums[index] with newValue.
   - Remove oldValue from the hashmap.
   - Store newValue with the same index.
3. Return the updated nums array.

Time Complexity: O(n + m) average
Space Complexity: O(n)
*/

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n=nums.size();
        for(int i=0;i<n;i++) mp[nums[i]]=i;

        for(auto &i:operations)
        {
            int ov=i[0],nv=i[1];
            int idx=mp[ov];
            nums[idx]=nv;
            mp.erase(ov);
            mp[nv]=idx;
        }
        return nums;
    }
};
