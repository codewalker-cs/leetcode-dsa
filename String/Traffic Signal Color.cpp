/*
Intuition:
The traffic signal color depends on the timer value.

Approach:
1. If timer is 0, return "Green".
2. If timer is 30, return "Orange".
3. If timer is between 31 and 90 (inclusive), return "Red".
4. Otherwise, return "Invalid".

Time Complexity: O(1)
Space Complexity: O(1)
*/

class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0) {
            return "Green";
        }
        else if(timer == 30) {
            return "Orange";
        }
        else if(timer > 30 && timer <= 90) {
            return "Red";
        }
        return "Invalid";
    }
};
