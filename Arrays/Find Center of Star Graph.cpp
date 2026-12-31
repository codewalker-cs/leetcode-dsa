/*
Intuition:
In a star graph, the center node is connected to every other node.
Therefore, it must appear in both of the first two edges.

Approach:
1. Compare the first node of the first edge with both nodes
   of the second edge.
2. If a match is found, return that node.
3. Otherwise, the second node of the first edge is the center.

Time Complexity: O(1)
Space Complexity: O(1)
*/

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int x;

        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            x = edges[0][0];
        }
        else {
            x = edges[0][1];
        }

        return x;
    }
};
