class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> visited(n + 2, 0);

        for(int i = 0; i < n; i++) {
            for(auto it : edges[i]) {
                visited[it]++;
            }
        }

        for(int i = 1; i <= n + 1; i++) {
            if(visited[i] == n) {
                return i;
            }
        }

        return -1;
    }
};