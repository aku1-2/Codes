class Solution {
public:
int n,m,result,dx[4]={-1,1,0,0},dy[4]={0,0,-1,1},zeroes;
void backtract(vector<vector<int>>& grid,int z,int i,int j){
    if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==-1){
        return;
    }
    if(grid[i][j]==2){
        if(z==zeroes){
            result++;
            return;
        }
    }
    int temp=grid[i][j];
    grid[i][j]=-1;
    for(int k=0;k<4;k++){
        int x=i+dx[k];
        int y=j+dy[k];
        backtract(grid,z+1,x,y);
    }
    grid[i][j]=temp;

}
    int uniquePathsIII(vector<vector<int>>& grid) {
     n=grid.size();
     m=grid[0].size();
     zeroes=0;int starti,startj;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                     zeroes++;
                }
                 if(grid[i][j]==1){
                    starti=i;
                    startj=j;
                 }
            }
        }
        result=0;
        zeroes+=1;
        int z=0;
        backtract(grid,z,starti,startj);
        return result;
    }
};