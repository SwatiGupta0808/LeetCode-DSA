class Solution {
public:
    void dfs(int row, int col, vector<vector<int>> &grid1,vector<vector<int>> &grid2 ,vector<vector<int>> &visited,bool &valid)
    {
        visited[row][col]=1;

        if(grid1[row][col]==0)
            valid=0;

        vector<int> dr={0,0,-1,1};
        vector<int> dc={1,-1,0,0};

        for(int i=0;i<4;i++)
        {
            int nrow=row+dr[i];
            int ncol=col+dc[i];

            if(nrow>=0 && ncol>=0 && nrow<grid1.size() && ncol<grid1[0].size() &&  grid2[nrow][ncol]==1 && !visited[nrow][ncol])
            {
                dfs(nrow,ncol,grid1,grid2,visited,valid);
            }
        }
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int n=grid1.size();
        int m=grid1[0].size();

        vector<vector<int>> visited(n,vector<int>(m,0));
        int count=0;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid2[i][j]==1 && !visited[i][j])
                {
                    bool valid=1;
                    dfs(i,j,grid1,grid2,visited,valid);
                    if(valid)
                        count++;
                }
            }
        }
        return count;
        
    }
};
