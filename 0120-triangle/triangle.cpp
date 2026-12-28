class Solution {
public:
    int find(int i, int j,int n, vector<vector<int>> &triangle, vector<vector<int>> &dp)
    {
        if(i==n-1)
            return triangle[i][j];
        if(dp[i][j]!=INT_MAX)    return dp[i][j];
        int bottom=find(i+1,j,n,triangle,dp);
        int diagonal=find(i+1,j+1,n,triangle,dp);

        return dp[i][j]=triangle[i][j]+min(bottom,diagonal);
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n=triangle.size();
        vector<vector<int>> dp(n,vector<int>(n,INT_MAX));
        int ans=find(0,0,n,triangle,dp);
        return ans;
    }
};
