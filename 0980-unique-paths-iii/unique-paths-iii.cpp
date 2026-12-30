class Solution {
public:
    int find(int i,int j, int m,int n, int count, vector<vector<int>> &grid)
    {
        if(i<0 ||j<0 ||i>=m ||j>=n)
            return 0;
        if(grid[i][j]==-1)
            return 0;
        if(grid[i][j]==2)
        {
            if(count==1)
                return 1;
            return 0;
        }
        int temp=grid[i][j];
        grid[i][j]=-1;

        int up=find(i-1,j,m,n,count-1, grid);
        int down=find(i+1,j,m,n,count-1, grid);
        int left=find(i,j-1,m,n,count-1, grid);
        int right=find(i,j+1,m,n,count-1,grid);
        
        grid[i][j]=temp;

        return up+down+left+right;
    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        pair<int,int> start;

        int count=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]!=-1)
                    count++;
                if(grid[i][j]==1)
                    start={i,j};
            }
        }
        int ans=find(start.first, start.second, m,n,count, grid);
        return ans;
    }
};
