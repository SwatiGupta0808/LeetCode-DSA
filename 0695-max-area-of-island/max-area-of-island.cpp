class Solution {
public:
    void dfs(int row, int col, vector<vector<int>> &grid, vector<vector<int>> &visited,int &count)
    {
        visited[row][col]=1;

        vector<int> dr={0,0,1,-1};
        vector<int> dc={1,-1,0,0};

        for(int i=0;i<4;i++)
        {
            int nrow=row+dr[i];
            int ncol=col+dc[i];

            if(nrow>=0 && ncol>=0 && nrow<grid.size() && ncol<grid[0].size() && grid[nrow][ncol]==1 && !visited[nrow][ncol])
            {
                count++;
                dfs(nrow,ncol,grid, visited, count);
            }
        }
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> visited(n,vector<int>(m,0));

        int maxi=0;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==1 && !visited[i][j])
                {
                    int count=1;
                    dfs(i,j,grid, visited,count);
                    maxi=max(maxi,count);
                }
            }
        }
        return maxi;
        
    }
};
