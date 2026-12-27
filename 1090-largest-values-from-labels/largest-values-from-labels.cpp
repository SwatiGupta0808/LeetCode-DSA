class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        int n=values.size();
        vector<pair<int, int>> arr;
        for(int i=0;i<n;i++)
        {
            arr.push_back({values[i],labels[i]});
        }
        sort(arr.rbegin(),arr.rend());
        map<int,int> mpp;
        int count=0;
        int sum=0;

        for(int i=0;i<n;i++)
        {
            if(count==numWanted)
                break;
            int val=arr[i].first;
            int lab=arr[i].second;

            if(mpp[lab]<useLimit)
            {
                count++;
                sum=sum+val;
                mpp[lab]++;
            }
        }
        return sum;
        
    }
};
