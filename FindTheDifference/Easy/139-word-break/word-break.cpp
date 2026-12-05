class Solution {
public:
unordered_set<string>mp;
int n;
int memo[301];
bool solve(int i,string& s){
    if(i>=n){
        return true;
    }
    if(memo[i]!=-1){
        return memo[i];
    }
    for(int l=1;l<=n;l++){
       string temp=s.substr(i,l);
       if(mp.find(temp)!=mp.end() && solve(i+l,s)){
        return memo[i]=true;
       }
    }
    return memo[i]=false;
}
    bool wordBreak(string s, vector<string>& wordDict) {
         n=s.size();
       memset(memo,-1,sizeof(memo));
       for(auto word:wordDict){
        mp.insert(word);
       }
       return solve(0,s);
       
    }
};