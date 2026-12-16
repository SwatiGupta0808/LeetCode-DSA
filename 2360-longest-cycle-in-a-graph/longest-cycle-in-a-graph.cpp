class Solution {
public:
    int longestCycle(vector<int>& edges) {
        int n=edges.size();
        vector<int> visited(n,0);
        vector<int> dist(n,0);
        vector<int> visitTime(n,0);
        int ans=-1;

        for(int i=0;i<n;i++)
        {
            if(visited[i])
                continue;
            int node=i;
            int step=0;

            while(node!=-1 && !visited[node])
            {
                visited[node]=1;
                dist[node]=step;
                visitTime[node]=i;

                step++;
                node=edges[node];
            }
            if(node!=-1 && visitTime[node]==i)
            {
                int cycleSize=step-dist[node];
                ans=max(ans, cycleSize);
            }
        }
        return ans;

        
    }
};
