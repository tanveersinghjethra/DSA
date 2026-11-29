class Disjoint{
    vector<int>parent;
    vector<int>rank;
    public:
        Disjoint(int n){
            rank.resize(n,0);
            parent.resize(n);
            for(int i=0;i<n;i++){
                parent[i]=i;
            }
        }

        int find(int x){//return the parent baap ka baap
            if(parent[x]==x)return x;
            return parent[x]=find(parent[x]);
        }

        void unoin(int x,int y){
            int parentA=find(x);
            int parentB=find(y);
            if(parentA==parentB)return;

            if(rank[parentA]==rank[parentB]){
                parent[parentA]=parentB;
                rank[parentB]++;
            }
            else if (rank[parentA]>rank[parentB]){
                parent[parentB]=parentA;
            }
            else{
                parent[parentA]=parentB;
            }
        }
};

class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        Disjoint ds(n);
        int extraEdge=0;
        for(auto &it:connections){
            int u=it[0];
            int v=it[1];
            if(ds.find(u)==ds.find(v)){
                extraEdge++;
            }
            else{
                ds.unoin(u,v);
            }
        }
        int cntConnectedC=0;
        for(int i=0;i<n;i++){
            if(ds.find(i)==i){
                cntConnectedC++;
            }
        }
        if(extraEdge >= cntConnectedC - 1)
            return cntConnectedC - 1;
        else
            return -1;
        
    }
};