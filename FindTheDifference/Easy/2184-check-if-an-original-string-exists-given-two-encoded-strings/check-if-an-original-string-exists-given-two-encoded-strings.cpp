
class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n=s1.size(),m=s2.size();
        int offset=1000;
        vector<vector<vector<bool>>> dp(n+1,vector<vector<bool>>(m+1,vector<bool>(2001,false)));

        dp[0][0][offset]=true;

        for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
        for(int d=-999;d<=999;d++){
             if(!dp[i][j][d+offset]) continue;

             int num=0;
         for(int k=i;k<n&&k<i+3;k++){
             if(!isdigit(s1[k])) break;
             num=num*10+s1[k]-'0';
             if(d+num<=1000)
                 dp[k+1][j][d+num+offset]=true;
         }

                num=0;
                for(int k=j;k<m&&k<j+3;k++){
                    if(!isdigit(s2[k])) break;
                    num=num*10+s2[k]-'0';
                    if(d-num>=-1000)
                        dp[i][k+1][d-num+offset]=true;
                }
             if(d>0&&j<m&&isalpha(s2[j]))
                 dp[i][j+1][d-1+offset]=true;

              if(d<0&&i<n&&isalpha(s1[i]))
                  dp[i+1][j][d+1+offset]=true;

          if(d==0&&i<n&&j<m&&isalpha(s1[i])&&isalpha(s2[j])&&s1[i]==s2[j])
              dp[i+1][j+1][offset]=true;
      }
       }
        }

        return dp[n][m][offset];
    }
};
