/*
Intuition:
We process the distribution in complete rounds of 4 adults,
where each complete round contributes 8 children.

If the children can be accommodated within these complete rounds,
we calculate the required number of rounds directly.

Otherwise, we account for the remaining adults, calculate how many
additional children can be accommodated, and determine the total
number of rounds required.

Approach:
1. Convert numAdults and numChildren to long long to avoid overflow.
2. Calculate the number of complete rounds using adults / 4.
3. Check whether the children can be accommodated in these rounds.
4. If not, subtract their capacity and consider the remaining adults.
5. Calculate any additional rounds required.
6. Return the total cost based on the number of rounds.

Time Complexity: O(1)
Space Complexity: O(1)
*/

class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        // int ans=0;
        // while(numChildren>=7)
        // {
        //     int c=12;
        //     if(numAdults>0)
        //     {
        //         numAdults-=4;
        //         c-=4;
        //         if(numAdults<0) c+=abs(numAdults);
        //     }

        //     if(numChildren>=0)
        //     {
        //         numChildren-=c;
        //         if(numChildren<=-1) return ans;
        //         c-=8;
        //     }
        //     ans+=5;
        // }
        // return ans;

        long long adults = numAdults;
        long long child = (long long)numChildren + 1;
        long long fullround = adults / 4;

        if (child <= 8 * fullround)
        {
            long long r = (child + 7) / 8;
            return (r - 1) * 5;
        }

        child -= 8 * fullround;
        adults %= 4;

        long long c = 12 - adults;

        if (child <= c) return fullround * 5;

        child -= c;
        long long rem = (child + 11) / 12;
        long long totalr = fullround + 1 + rem;
        return (totalr - 1) * 5;
    }
};
