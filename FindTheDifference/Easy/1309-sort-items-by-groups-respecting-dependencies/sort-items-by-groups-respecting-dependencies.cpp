class Solution {
public:

vector<int> topo(unordered_map<int,vector<int>>&adj,vector<int>& indegree){
    queue<int>q;
    vector<int>ans;
    for(int i=0;i<indegree.size();i++){
        if(indegree[i]==0){
            q.push(i);
        }
    }
    while(!q.empty()){
        int node=q.front();
        q.pop();
        ans.push_back(node);
        for(auto e:adj[node]){
            indegree[e]--;
            if(indegree[e]==0)
            q.push(e);
        }

    }
    return ans;
}
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0;i<n;i++){
            if(group[i]==-1){
                 group[i]=m++;
            }
        }
        unordered_map<int,vector<int>>itemsgrp;
        vector<int> indegreeI(n,0);
         unordered_map<int,vector<int>>grp;
        vector<int> indegreeG(m,0);
        for(int i=0;i<n;i++){
            itemsgrp[i]=vector<int>();
        }
        for(int i=0;i<m;i++){
            grp[i]=vector<int>();
        }

        for(int i=0;i<n;i++){
            for(auto b: beforeItems[i]){
                itemsgrp[b].push_back(i);
                indegreeI[i]++;
                if(group[i]!=group[b]){
                    grp[group[b]].push_back(group[i]);
                    indegreeG[group[i]]++;
                }

            }
        }

        vector<int>Isorted =topo(itemsgrp,indegreeI);
        vector<int>Gsorted =topo(grp,indegreeG);
        if(Isorted.size()!=n || Gsorted.size()!=m) return {};
     vector<int>result;
     unordered_map<int,vector<int>>it;
     for(auto e:Isorted){
        int i=group[e];
        it[i].push_back(e);
     }
     for(auto g:Gsorted){
        result.insert(result.end(),it[g].begin(),it[g].end());
     }
     
        return result;


    }
};