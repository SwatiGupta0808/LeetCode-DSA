class Solution {
public:
    void dfs(int row, int col, vector<vector<int>> &grid, vector<vector<int>> &visited, queue<pair<int,int>> &q)
    {
        visited[row][col]=1;
       

        q.push({row,col});
        vector<int> dr={0,0,1,-1};
        vector<int> dc={1,-1,0,0};

        for(int i=0;i<4;i++)
        {
            int nrow=row+dr[i];
            int ncol=col+dc[i];

            if(nrow>=0 && ncol>=0 && nrow<grid.size() && ncol<grid[0].size() && grid[nrow][ncol]==1 && visited[nrow][ncol]==0)
            {
                dfs(nrow, ncol,grid,visited,q);
            }
        }

    }
    int shortestBridge(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>> visited(n,vector<int>(m,0));
        queue<pair<int,int>> q;
        bool found=false;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==1)
                {
                    dfs(i,j,grid, visited,q);
                    found=true;
                    break;
                }
            }
            if(found)
                break;
        }
        vector<int> dr={0,0,1,-1};
        vector<int> dc={1,-1,0,0};
        int step=0;
        while(!q.empty())
        {
            int s=q.size();
            for(int i=0;i<s;i++)
            {
                auto it=q.front();
                int r=it.first;
                int c=it.second;
                q.pop();

                for(int i=0;i<4;i++)
                {
                    int nr=r+dr[i];
                    int nc=c+dc[i];
                    if(nr>=0 && nc>=0 && nr<n && nc<m && !visited[nr][nc])
                    {
                        if(grid[nr][nc]==1)
                            return step;
                        visited[nr][nc]=1;
                        q.push({nr,nc});
                    }
                }
            }
            step++;
        }
        return step;

    }
};
