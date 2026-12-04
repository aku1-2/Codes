class Solution {
public:
 int n,m;
 vector<vector<vector<int>>>memo;
bool solve(int i,int j,int count,vector<vector<char>>& grid){
    
    count+= grid[i][j]=='('?1:-1;
    if(count<0) return false;
    if(i==n-1 && j==m-1) return count==0;
    if(memo[i][j][count]!=-1) return memo[i][j][count];
    bool right=false,down=false;
    if(i+1<n) 
       down = solve(i+1,j,count,grid);
     if(j+1<m)
      right=solve(i,j+1,count,grid);
    return memo[i][j][count]=right||down;
}
    bool hasValidPath(vector<vector<char>>& grid) {
         n=grid.size();
         m=grid[0].size();
         int  count=0;
         if(((n+m-1) %2!=0) || (grid[0][0]==')')) 
           return false;
         memo.assign(n,vector<vector<int>>(m,vector<int>(n+m,-1)));
          bool ans= solve(0,0,count,grid);
          return ans;
    }
};