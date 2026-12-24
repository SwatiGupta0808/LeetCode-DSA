class Solution {
public:
    void dfs1(int row, int col,vector<vector<int>> &grid)
    {
        grid[row][col]=1;
        vector<int> dr={0,0,1,-1};
        vector<int> dc={1,-1,0,0};

        for(int i=0;i<4;i++)
        {
            int nrow=row+dr[i];
            int ncol=col+dc[i];

            if(nrow>=0 && ncol>=0 && nrow<grid.size() && ncol<grid[0].size() && grid[nrow][ncol]==0)
                dfs1(nrow,ncol,grid);
        }
    }
    void dfs(int row,int col,vector<vector<int>> &grid, vector<vector<int>> &visited)
    {
        visited[row][col]=1;
        vector<int> dr={0,0,-1,1};
        vector<int> dc={1,-1,0,0};

        for(int i=0;i<4;i++)
        {
            int nrow=row+dr[i];
            int ncol=col+dc[i];

            if(nrow>=0 && ncol>=0 && nrow<grid.size() && ncol<grid[0].size() && grid[nrow][ncol]==0 &&!visited[nrow][ncol])
            {
                dfs(nrow,ncol,grid,visited);
            }
        }
    }
    int closedIsland(vector<vector<int>>& grid) {

        int n=grid.size();
        int m=grid[0].size();

        //checking the first and last row
        for(int i=0;i<m;i++)
        {
            //first row
            if(grid[0][i]==0)
                dfs1(0,i,grid);
            //last row
            if(grid[n-1][i]==0)
                dfs1(n-1,i,grid);
        }
        // checking the first and last coloumn
        for(int i=0;i<n;i++)
        {
            //first column
            if(grid[i][0]==0)
                dfs1(i,0,grid);
            //last column
            if(grid[i][m-1]==0)
                dfs1(i,m-1,grid);
        }

        int count=0;
        vector<vector<int>> visited(n,vector<int>(m,0));
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==0 && !visited[i][j])
                {
                    dfs(i,j,grid, visited);
                    count++;
                }
            }
        }
        return count;
    }
};
