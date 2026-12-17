class Solution {
public:
    vector<int> gardenNoAdj(int n, vector<vector<int>>& paths) {
        vector<vector<int>> adj(n+1);
        for(int i=0;i<paths.size();i++)
        {
            adj[paths[i][0]].push_back(paths[i][1]);
            adj[paths[i][1]].push_back(paths[i][0]);
        }
        vector<int> color(n+1,0);
        for(int i=1;i<=n;i++)
        {
            vector<int> used(5,0);
            //check the neighbour
            for(int it:adj[i])
            {
                if(color[it]!=0)
                {
                    used[color[it]]=1;
                }
            }
            //assign color to the node
            for(int c=1;c<5;c++)
            {
                if(used[c]==0)
                {
                    color[i]=c;
                    break;
                }
            }
        }
        color.erase(color.begin());
        return color;
    }
};
