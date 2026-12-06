/*
Intuition:
Each element is updated based on its adjacent elements.
To ensure simultaneous updates, we use a separate array to store
the changes during each iteration.

Approach:
1. Repeat the simulation k times.
2. Create a copy of nums named upd.
3. Traverse every element:
   - If the left neighbor exists and nums[i] > nums[i-1],
     increment upd[i].
   - If the right neighbor exists and nums[i] <= nums[i+1],
     decrement upd[i].
4. Copy upd back into nums after processing the entire array.
5. Return the final array.

Time Complexity: O(n * k)
Space Complexity: O(n)
*/

class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        
        while(k--)
        {
            vector<int> upd=nums;
            for(int i=0;i<n;i++)
            {
                if(i>0 && nums[i]>nums[i-1]) upd[i]++;
                if(i<n-1 && nums[i]<=nums[i+1]) upd[i]--;
            }
            nums=upd;
        }
        return nums;
    }
};
