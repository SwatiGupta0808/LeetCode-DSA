class Solution {
public:
    int find(int i,int j,int n,vector<vector<int>>&mat, vector<vector<int>> &dp)
    {
        if(i==n-1)
            return mat[i][j];
        if(dp[i][j]!=INT_MAX)
            return dp[i][j];
        
        int bottom=find(i+1,j, n,mat, dp);
        int left=INT_MAX;
        if(j-1>=0)
            left=find(i+1,j-1,n,mat,dp);
        int right=INT_MAX;
        if(j+1<n)
            right=find(i+1,j+1,n,mat,dp);
        
        return dp[i][j]=mat[i][j]+ min({bottom, left, right});
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        vector<vector<int>> dp(n,vector<int>(n,INT_MAX));
        int sum=INT_MAX;

        for(int i=0;i<n;i++)
        {
            int curr=find(0,i,n,matrix,dp);
            sum=min(sum,curr);
        }
        return sum;    
    }
};
