class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {

        vector<vector<pair<int,int>>> adj(n);

        for(auto &it : roads) {
            int u = it[0];
            int v = it[1];
            int w = it[2];

            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }

        vector<long long> dist(n, LLONG_MAX);
        vector<int> ways(n, 0);

        priority_queue<pair<long long,int>,
            vector<pair<long long,int>>,
            greater<pair<long long,int>>
        > pq;

        int mod = 1e9 + 7;

        dist[0] = 0;
        ways[0] = 1;

        pq.push({0,0});

        while(!pq.empty()) {

            auto [dis, node] = pq.top();
            pq.pop();

            if(dis > dist[node]) continue;

            for(auto it : adj[node]) {

                int adjnode = it.first;
                int ewt = it.second;

                // Found a shorter path
                if(dis + ewt < dist[adjnode]) {

                    dist[adjnode] = dis + ewt;

                    pq.push({dist[adjnode], adjnode});

                    ways[adjnode] = ways[node];
                }

                // Found another shortest path
                else if(dis + ewt == dist[adjnode]) {

                    ways[adjnode] = (ways[adjnode] + ways[node]) % mod;
                }
            }
        }

        return ways[n-1];
    }
};