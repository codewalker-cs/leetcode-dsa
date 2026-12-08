
/*
Intuition:
Find the absolute difference between the left and right averages
at every index and return the index with the minimum difference.

Approach:
Calculate the total sum first.
Maintain a prefix sum while traversing the array.
The suffix sum is total - prefix.
Handle the empty right subarray by taking its average as 0.

Time Complexity: O(n)
Space Complexity: O(1)
*/

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        // int n=nums.size();
        // long long sumi=nums[1],sumf=nums[n-1];
        // vector<long long>avgf(n,0),avgl(n,0);
        // avgf[0]=sumi;
        // avgl[0]=sumf;
        // for(int i=1;i<n;i++)
        // {
        //     int l=n-i-1;
        //     sumi+=nums[i];
        //     sumf+=nums[l];
        //     avgf[i]=sumi/(i+1);
        //     avgl[i]=sumf/(i+1);
        // }

        int n=nums.size();
        long long sumi=0,total=0;

        for(int i=0;i<n;i++) total+=nums[i];

        long long mini=LLONG_MAX;
        int ans=0;

        for(int i=0;i<n;i++)
        {
            sumi+=nums[i];
            long long l=sumi/(i+1),r=0;
            if(i<n-1)
            {
                r=(total-sumi)/(n-i-1);
            }
            long long diff=abs(l-r);
            
            if(diff<mini)
            {
                mini=diff;
                ans=i;
            }
        }
        return ans;
    }
};
