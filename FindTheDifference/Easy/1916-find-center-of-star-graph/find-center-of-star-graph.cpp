class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int u=edges[0][0];
        int v=edges[0][1];
        int ans;
        for(auto e:edges){
            int u1=e[0];
            int v1=e[1];
            if(u==u1 && v==v1){
                continue;
            }
            if(u==u1 || v==v1){
               ans=  u==u1?u:v;
               break;
            }

        }
        return ans;
    }
};