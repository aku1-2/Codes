class Solution {
public:
vector<string>ans;
int n;
unordered_set<string>mp;

void solve(int i,string sentence, string s){
    if(i>=n){
        ans.push_back(sentence);
       return;
    }

    for(int l=i;l<n;l++){
        string word=s.substr(i,l-i+1);
        if(mp.count(word)){ 
       string currsentence=sentence;
       if(!sentence.empty()){
        sentence+=" ";
       }
       sentence+=word;
       solve(l+1,sentence,s);
       sentence=currsentence;
       }
    }
}
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        n=s.size();
        for(auto c:wordDict){
            mp.insert(c);
        }
        string sentence="";
        solve(0,sentence,s);
    return ans;
    }
};