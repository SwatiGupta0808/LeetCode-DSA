class Solution {
public:
    int find(int r, int c, int m, int n,vector<vector<int>> &dp)
    {
        if(r>=m || c>=n)
            return 0;
        if(r==m-1 && c==n-1)
            return 1;
        if(dp[r][c]!=-1)    return dp[r][c];
        int bottom=find(r+1, c, m,n,dp);
        int right=find(r, c+1, m,n,dp);

        return dp[r][c]=bottom +right;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m,vector<int>(n,-1));
        int ans=find(0,0,m,n,dp);
        return ans;
    }
};
