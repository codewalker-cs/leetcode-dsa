/*
Intuition:
A distinct string is a string that appears exactly once in the array.
We need to find the kth distinct string while maintaining the original order.

Approach:
1. Use an unordered_map to count the frequency of each string.
2. Traverse the array in its original order.
3. If a string has frequency 1, increment the distinct counter.
4. When the counter reaches k, return that string.
5. If fewer than k distinct strings exist, return an empty string.

Time Complexity: O(n * m) average, where m is the average string length.
Space Complexity: O(n * m), for storing the frequency map.
*/

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        int n=arr.size();
        for(int i=0;i<n;i++) freq[arr[i]]++;
        int l=0;
        for(int i=0;i<n;i++)
        {
            if(freq[arr[i]]==1)
            {
                l++;
            }
            if(l==k) return arr[i];
        }
        return "";
    }
};
