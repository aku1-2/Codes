class Solution {
public:
int m=1e9+7;
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto e:roads){
            int u=e[0];
            int v=e[1];
            int w=e[2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>>pq;
        pq.push({0,0});
        vector<long long>d(n,LLONG_MAX);
        vector<int>route(n);

         route[0]=1;
        while(!pq.empty()){
            long long time=pq.top().first;
            int node=pq.top().second;
            pq.pop();
            if(time>d[node]) continue;
            for(auto e:adj[node]){
                int adjnode=e.first;
                int wt= e.second;
                if(d[adjnode]>time+wt){
                    d[adjnode]=time+wt;
                    route[adjnode]=route[node];
                    pq.push({time+wt,adjnode});
                }
                else if(d[adjnode]==time+wt){
                    route[adjnode]=(route[adjnode]+route[node])%m;
                }
                 
            }
            //count++;
           
        }
        return route[n-1];
    }
};