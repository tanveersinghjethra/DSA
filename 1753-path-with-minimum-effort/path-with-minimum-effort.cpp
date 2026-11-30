class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<int>>distance(n,vector<int>(m,INT_MAX));
        distance[0][0]=0;
        priority_queue<tuple<int,int,int>,
        vector<tuple<int,int,int>>,
        greater<tuple<int,int,int>>>pq;
        
        int dr[]={-1,0,1,0};
        int dc[]={0,1,0,-1};

        pq.push({0,0,0});
        while(!pq.empty()){
            auto[diff , row ,col]=pq.top();
            pq.pop();

            if(row==n-1 && col==m-1)return diff;
            
            for(int i=0;i<4;i++){
                int newr=row+dr[i];
                int newc=col+dc[i];
                if(newr>=0 && newc>=0 && newr<n && newc<m){
                    int newdiff=max(diff,abs(heights[row][col]-heights[newr][newc]));
                    if(newdiff<distance[newr][newc]){
                        distance[newr][newc]=newdiff;
                        pq.push({newdiff,newr,newc});
                    }
                }
            }

        }
        return 0;
    }
};