
/*
Intuition:
We must replace exactly one element with a value between
-10^5 and 10^5 to maximize the product of three elements.

The replacement should be either 10^5 or -10^5,
depending on the signs of the other two elements.

Approach:
1. Find the two largest absolute values in the array.
2. Multiply their product by 10^5.
3. If n >= 4, also calculate the maximum product
   of three original elements.
4. Return the maximum of both possibilities.

Time Complexity: O(n log n)
Space Complexity: O(n)
*/

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        long long m=100000;

        vector<long long> a(nums.begin(),nums.end());
        sort(a.begin(),a.end());

        long long f=0,s=0;
        for(long long x:a)
        {
            x=abs(x);
            if(x>=f)
            {
                s=f;
                f=x;
            }
            else if(x>s)
            {
                s=x;
            }
        }

        long long ans=m*f*s;
        if(n>=4)
        {
            long long x=a[n-1]*a[n-2]*a[n-3];
            long long y=a[0]*a[1]*a[n-1];
            ans=max(ans,max(x,y));
        }
        return ans;
    }
};
