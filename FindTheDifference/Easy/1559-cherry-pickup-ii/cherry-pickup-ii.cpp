class Solution {
public:
int m,n;
int memo[71][71][71];

int solve(vector<vector<int>>& grid,int row,int col1,int col2){
    if(row>=n) return 0;
     if(memo[row][col1][col2]!=-1){
        return memo[row][col1][col2];
     }
     int cherry= grid[row][col1];
     if(col1!=col2){
        cherry+=grid[row][col2];
     }
     int ans=0;
     for(int i=-1;i<=1;i++){
        for(int j=-1;j<=1;j++){
            int new_row=row+1;
            int newc1=col1+i;
            int newc2=col2+j;
            if(newc1>=0 && newc1<m && newc2<m && newc2>=0){
                ans=max(ans,solve(grid,new_row,newc1,newc2));
            }
        }
     }
     return memo[row][col1][col2]=cherry+ans;
}
    int cherryPickup(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();
        memset(memo,-1,sizeof(memo));
       return solve(grid,0,0,m-1);
    }
};