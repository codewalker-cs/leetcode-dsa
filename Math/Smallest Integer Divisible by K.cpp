/*
Intuition:
We need the smallest number containing only digit 1 that is
divisible by k. Since this number can be extremely large,
we cannot construct it directly.

Approach:
1. If k is divisible by 2 or 5, return -1.
2. Maintain the remainder of the number formed so far.
3. Append digit 1 using (rem * 10 + 1) % k.
4. If the remainder becomes 0, return the current length.
5. Since there are only k possible remainders, a solution
   must be found within k iterations if it exists.

Time Complexity: O(k)
Space Complexity: O(1)
*/

class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k%2==0 || k%5==0) return -1;

        int rem=0;
        for(int i=1;i<=k;i++)
        {
            rem=(rem*10+1)%k;
            if(rem==0) return i;
        }
        return -1;
    }
};
