/*
Intuition:
A self-dividing number must be divisible by every digit
it contains, and it cannot contain zero.

Approach:
1. Iterate through every number in the given range.
2. Extract each digit using modulo 10.
3. Check whether the digit is zero or does not divide
   the original number.
4. If either condition is true, mark the number invalid.
5. If all digits are valid, add the number to the answer.

Time Complexity: O((right - left + 1) * D)
Space Complexity: O(1) auxiliary space, excluding the answer.
D = number of digits in the largest number.
*/

class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for(int i=left;i<=right;i++)
        {
            int temp=i;
            bool flag=true;
            while(temp>0)
            {
                int d=temp%10;
                if(d==0 || i%d!=0)
                {
                    flag=false;
                    break;
                }
                temp/=10;
            }

            if(flag) ans.push_back(i);
        }
        return ans;
    }
};
