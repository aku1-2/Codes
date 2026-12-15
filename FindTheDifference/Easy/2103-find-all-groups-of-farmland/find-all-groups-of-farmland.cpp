class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>ans;
        if(n==1 && m==1 && land[n-1][m-1]==0) return ans;
         queue<pair<int,int>>q;
         
         int dx[4]={-1,1,0,0};
         int dy[4]={0,0,-1,1};
         for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){ 
                   q.push({i,j});
                   land[i][j]=0;
                  int starti=i;
                  int startj=j;
                  int endi=i;
                  int endj=j;
                   
                while(!q.empty()){
                  auto [x,y]=q.front();
                  q.pop();
                  endi=max(endi,x);
                  endj=max(endj,y);
                  for(int k=0;k<4;k++){
                    int r=x+dx[k];
                    int c=y+dy[k];

                    if(r<n && r>=0 && c>=0 && c<m && land[r][c]==1){
                        q.push({r,c});
                        land[r][c]=0;
                    }
                  }
                 }
                 ans.push_back({starti,startj,endi,endj});
                }
                
            }
         }

        return ans;
    }
};