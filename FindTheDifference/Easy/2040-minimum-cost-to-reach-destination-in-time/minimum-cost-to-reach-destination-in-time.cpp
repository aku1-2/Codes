class Solution {
public:
#define P pair<int,int>
    int minCost(int maxTime, vector<vector<int>>& edges, vector<int>& passingFees) {
        int n=passingFees.size();
        vector<vector<pair<int,int>>>adj(n);
        for(auto& e:edges){
            int u=e[0];
            int v=e[1];
            int t=e[2];
            adj[u].push_back({v,t});
            adj[v].push_back({u,t});
        }
        priority_queue<pair<int,P>,vector<pair<int,P>>,greater<pair<int,P>>>pq;
        vector<vector<int>>dis(n,vector<int>(maxTime+1,INT_MAX));

        pq.push({passingFees[0],{0,0}});
        dis[0][0]=passingFees[0];
        while(!pq.empty()){
            auto cost=pq.top().first;
            auto time=pq.top().second.first;
            auto node=pq.top().second.second;

            pq.pop();
            if(cost!=dis[node][time]) continue;

            for(auto e:adj[node]){
                int adjnode=e.first;
                int wt=e.second;
                int newcost= cost+passingFees[adjnode];
                if(node==n-1) return cost;
                if(time+wt<=maxTime && newcost<dis[adjnode][time+wt]){
                    dis[adjnode][time+wt]=newcost;
                    pq.push({newcost,{time+wt,adjnode}});
                }


            }
        }
        return -1; 
    }
};