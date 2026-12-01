/*
Intuition:
An ugly number is a positive integer whose prime factors are
limited to 2, 3, and 5.

We repeatedly divide the number by these factors until no
further division is possible.

Approach:
1. If n <= 0, return false.
2. While n > 1:
   - If n is divisible by 2, divide by 2.
   - Else if n is divisible by 3, divide by 3.
   - Else if n is divisible by 5, divide by 5.
   - Otherwise, stop.
3. If the final value is 1, the number is ugly.

Time Complexity: O(log n)
Space Complexity: O(1)
*/

class Solution {
public:
    bool isUgly(int n) {
        if(n<=0) return false;
        while(n>1)
        {
            if(n%2==0) n=n/2;
            else if(n%3==0) n=n/3;
            else if(n%5==0) n=n/5;
            else break;
        }
        return (n==1);
    }
};
