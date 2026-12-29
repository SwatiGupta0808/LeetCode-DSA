class Solution {
public:
    int find(vector<int> &nums, int ind, vector<int> &dp)
    {
        if(ind<0)
            return 0;
        if(ind==0)
            return nums[0];
        if(dp[ind]!=-1)     return dp[ind];

        int keep= nums[ind]+find(nums,ind-2,dp);
        int notKeep=find(nums,ind-1,dp);

        return dp[ind]=max(keep,notKeep);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n,-1);
        int ans= find(nums, n-1, dp);
        return ans;
    }
};
