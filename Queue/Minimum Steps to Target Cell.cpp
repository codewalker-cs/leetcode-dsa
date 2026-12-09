/*
Intuition:
We need to find the minimum number of steps required to reach
the target cell from any valid entrance on the grid boundary.

Since every movement has equal cost, BFS guarantees the shortest path.
We use multi-source BFS because there can be multiple valid entrances.

Approach:
1. Define direction arrays for moving up, right, down, and left.
2. Use bitmasks to represent the four possible directions:
   - 1: Up
   - 2: Right
   - 4: Down
   - 8: Left
3. Traverse the boundary cells and identify valid entrances.
4. Push all valid entrances into the queue with an initial step count of 1.
5. Perform BFS:
   - If the current cell is the target, return its step count.
   - Check whether movement in each direction is allowed.
   - Skip out-of-bounds or already visited cells.
   - Otherwise, mark the cell visited and push it into the queue.
6. If the target cannot be reached, return -1.

Time Complexity: O(m * n)
Space Complexity: O(m * n)
    - Visited array: O(m * n)
    - BFS queue: O(m * n)
*/

class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m=grid.size();
        int n=grid[0].size();

        int dr[]={-1,0,1,0};
        int dc[]={0,1,0,-1};
        int mask[]={1,2,4,8};

        vector<vector<bool>> vis(m,vector<bool>(n,false));
        queue<tuple<int,int,int>> q;

        for(int r=0;r<m;r++)
        {
            for(int c=0;c<n;c++)
            {
                bool ent=false;
                if(r==0 && (grid[r][c]&1)) ent=true;
                if(c==n-1 && (grid[r][c]&2)) ent=true;
                if(r==m-1 && (grid[r][c]&4)) ent=true;
                if(c==0 && (grid[r][c]&8)) ent=true;

                if(ent)
                {
                    q.push({r,c,1});
                    vis[r][c]=true;
                }
            }
        }

        while(!q.empty())
        {
            auto[r,c,st]=q.front();
            q.pop();

            if(r==target[0] && c==target[1]) return st;
            for(int d=0;d<4;d++)
            {
                if(!(grid[r][c] & mask[d])) continue;

                int nr=r+dr[d];
                int nc=c+dc[d];

                if(nr<0 || nr>=m || nc<0 || nc>=n) continue;
                if(vis[nr][nc]) continue;
                vis[nr][nc]=true;
                q.push({nr,nc,st+1});
            }
        }
        return -1;
    }
};
