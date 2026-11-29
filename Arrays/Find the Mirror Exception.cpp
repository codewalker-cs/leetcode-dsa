// Intuition
// The key idea is to use a HashSet to efficiently check whether the reversed version of an element exists in the array. We first store all elements in the HashSet, then reverse each number digit by digit using** modulo (%)** and division (/).

// If the reversed number does not exist in the HashSet, we return the original number. If every number has its reversed counterpart, we return -1.

// Approach
// Create a HashSet and insert all elements of the array.
// Traverse each unique element in the HashSet.
// Initialize temp = num and reversed = 0.
// Reverse the number digit by digit:
// Extract the last digit using temp % 10.
// Append it to reversed using reversed = reversed * 10 + lastDigit.
// Remove the last digit using temp /= 10.
// Check whether the reversed number exists in the HashSet.
// If it does not exist, return the original number.
// If no such element is found, return -1.
// Complexity
// Time complexity: O(n * d)

// where n is the number of unique elements and d is the maximum number of digits in an element.
// Each element is reversed once, followed by an O(1) average HashSet lookup.
// Space complexity: O(n), for storing the elements in the HashSet.

class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        for(int i:nums)
        {
            int temp=i,rev=0;
            while(temp>0)
            {
                rev=rev*10+temp%10;
                temp/=10;
            }

            if(st.find(rev)==st.end()) return i;
        }
        return -1;
    }
};
