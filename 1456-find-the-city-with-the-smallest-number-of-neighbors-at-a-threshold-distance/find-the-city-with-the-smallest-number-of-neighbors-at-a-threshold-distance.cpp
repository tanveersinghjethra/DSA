class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>>distance(n,vector<int>(n,1e9));
        for(auto &it:edges){
            int u=it[0];
            int v=it[1];
            int w=it[2];
            distance[u][v]=w;
            distance[v][u]=w;
        }
        for(int i=0;i<n;i++){
            distance[i][i]=0;
        }

        for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(distance[i][k]!=1e9 && distance[k][j]!=1e9){
                        distance[i][j]=min(distance[i][j], distance[i][k]+ distance[k][j]);
                    }
                }
            }
        }

        int cnt_city=n;
        int cityno=-1;

        for(int city =0;city<n;city++){
            int cnt=0;
            for(int adjcity=0;adjcity<n;adjcity++){
                if(city!=adjcity &&distance[city][adjcity]<=distanceThreshold){
                    cnt++;
                }
                
            }
            if(cnt<=cnt_city){
                cnt_city=cnt;
                cityno=city;
            }
        }
        return cityno;        
    }
};