class Solution {
public:
#define P pair<int,int>
    int secondMinimum(int n, vector<vector<int>>& edges, int t, int change) {
        vector<vector<int>>adj(n+1);
        priority_queue<P,vector<P>,greater<P>>pq;
        
        for(auto &e:edges){
            int u=e[0];
            int v=e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
         vector<int>dis1(n+1,INT_MAX);
         vector<int>dis2(n+1,INT_MAX);
         pq.push({0,1});
         dis1[1]=0;
         while(!pq.empty()){
            int time=pq.top().first;
            auto node = pq.top().second;
            pq.pop();
            int c= time/change;
            if(c%2==1){
                time= change * (c+1);
            }
            if(node==n && dis2[n]!=INT_MAX){
                return dis2[n];
            }
            for(auto e:adj[node]){
                if(dis1[e]>time+t){
                    dis2[e]=dis1[e];
                    dis1[e]=time+t;
                    pq.push({time+t,e});
                }else if(dis2[e]>time+t && dis1[e] !=time+t){
                    dis2[e]=time+t;
                    pq.push({time+t,e});
                }
            }
         }
         return -1;
    }
};