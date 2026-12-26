
/*
Intuition:
Every time a bulb appears, its state gets toggled.
If it is ON, turn it OFF, and vice versa.

Approach:
1. Create an array to track the state of each bulb.
2. Traverse bulbs and toggle its state.
3. Traverse the state array and collect all ON bulbs.
4. Since we traverse in increasing order, the answer is sorted.

Time Complexity: O(n + 100)
Space Complexity: O(100)
*/

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> b(101, 0);
        int n = bulbs.size();

        for(int i = 0; i < n; i++) {
            b[bulbs[i]] = !b[bulbs[i]];
        }

        vector<int> ans;

        for(int i = 1; i < 101; i++) {
            if(b[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
