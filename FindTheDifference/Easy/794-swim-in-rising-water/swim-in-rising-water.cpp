class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        pq.push({grid[0][0],{0,0}});
        vector<vector<int>>vis(n,vector<int>(n,0));
        int dx[4]={-1,1,0,0};
        int dy[4]={0,0,-1,1};

        while(!pq.empty()){
            auto d= pq.top().first;
            int x=pq.top().second.first;
            int y=pq.top().second.second;
            pq.pop();
            if(vis[x][y]) continue;
            vis[x][y]=1;
            if(x==n-1 && y==n-1) return d;

            for(int i=0;i<4;i++){
                int r=x+dx[i];
                int c=y+dy[i];
                if(r>=0 && r<n && c>=0 && c<n && vis[r][c]!=1){
                    int newdis=max(grid[r][c],d);
                    pq.push({newdis,{r,c}});
                    
                   
                }
            }


        }
        return -1;
    }
};