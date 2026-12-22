class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>freq;
        for(char c:s){
            freq[c]++;
        }
        int ch= freq.size();
        if(k==ch) return 0;
        
          int remove=ch-k;
          vector<int>f;
          for(auto &e:freq){
            f.push_back(e.second);
          }
          sort(f.begin(),f.end());
        
int ans=0;
        for(int i=0;i<remove;i++){
         ans+=f[i];
        
    }return ans;
}
};