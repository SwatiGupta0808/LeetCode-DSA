class Solution {
public:
    int find(int i,int j,vector<vector<int>> &matrix, vector<vector<int>> &dp)
    {
        if(i<0||j<0)
            return 0;
        if(matrix[i][j]==0)
            return 0;
        if(dp[i][j]!=0)
            return dp[i][j];
        int top=find(i-1,j,matrix, dp);
        int left=find(i,j-1,matrix, dp);
        int diagonal=find(i-1,j-1,matrix,dp);

        return dp[i][j]=1+min({top,left,diagonal});
    }
    int countSquares(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();

        vector<vector<int>> dp(m,vector<int>(n,0));
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                find(i,j,matrix, dp);
            }
        }
        int ans=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                ans=ans+dp[i][j];
            }
        }
        return ans;
    }
};
