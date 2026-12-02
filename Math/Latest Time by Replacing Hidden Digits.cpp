/*
Intuition:
We need to replace every '?' with a digit to obtain the latest
valid time in the 24-hour format (00:00 to 23:59).

Approach:
1. For the first hour digit:
   - Choose '2' if the second digit is '?' or <= '3'.
   - Otherwise, choose '1'.
2. For the second hour digit:
   - Choose '3' if the first digit is '2'.
   - Otherwise, choose '9'.
3. For the first minute digit, choose '5'.
4. For the second minute digit, choose '9'.
5. Return the modified time.

Time Complexity: O(1)
Space Complexity: O(1)
*/

class Solution {
public:
    string maximumTime(string time) {
        if (time[0] == '?') {
            if (time[1] == '?' || time[1] <= '3') {
                time[0] = '2';
            }
            else {
                time[0] = '1';
            }
        }

        if (time[1] == '?') {
            if (time[0] == '2') {
                time[1] = '3';
            }
            else {
                time[1] = '9';
            }
        }

        if (time[3] == '?') {
            time[3] = '5';
        }

        if (time[4] == '?') {
            time[4] = '9';
        }

        return time;
    }
};
