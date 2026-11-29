class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adj(n + 1);

        for(auto &it : times) {
            int u = it[0];
            int v = it[1];
            int w = it[2];

            adj[u].push_back({v, w});
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,k});
        vector<int>distance(n+1,1e9);
        distance[k]=0;
        while(!pq.empty()){
           auto [dis,node]=pq.top();
           pq.pop();

           if(dis > distance[node])continue;

           for(auto it:adj[node]){
                int adjnode=it.first;
                int wt=it.second;
                if(distance[adjnode] > dis + wt){
                    distance[adjnode]=dis +wt;
                    pq.push({distance[adjnode],adjnode});
                }
            }
        }
        
        int ans=0;
        for(int i = 1; i <= n; i++) {
            if(distance[i] == 1e9) return -1;
            ans = max(ans, distance[i]);
        }
        
        return ans;

    }
};