class Solution {
public:

vector<int> diji(int src,vector<vector<pair<int,int>>>&adj,int n){
    vector<int>d(n,INT_MAX);
    d[src]=0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,src});
    while(!pq.empty()){
        auto x=pq.top().first;
        auto node=pq.top().second;
        pq.pop();
        if(x>d[node]) continue;
         for(auto e:adj[node]){
            int neigh=e.first;
            int wt=e.second;
            if(x+wt<d[neigh]){
                d[neigh]=x+wt;
                pq.push({x+wt,neigh});
            }
         }
    }
    return d;



}
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<pair<int,int>>>adj(n);
        int mini=INT_MAX,result=-1,count=0;
        for(auto e: edges){
            int u=e[0];
            int v=e[1];
            int w=e[2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        for(int i=0;i<n;i++){
            vector<int>d=diji(i,adj,n);
            for(int j=0;j<n;j++){
                if(i!=j && d[j]<=distanceThreshold){
                    count++;
                }
            }
            if(count<=mini){
                mini=count;
                result=i;
            }
            count=0;
        }
        return result;
    }
};