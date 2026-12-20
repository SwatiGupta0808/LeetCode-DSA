class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long count=0;
        long long len=1;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]==nums[i-1])
            {
                len++;
            }
            else
            {
                long long subarr=(len*(len+1))/2;
                count+=subarr;
                len=1;    
            }
        }
        count+=(len*(len+1))/2;
        return count;
    }
};
