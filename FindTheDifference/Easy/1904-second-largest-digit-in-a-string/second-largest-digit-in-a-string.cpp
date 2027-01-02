class Solution {
public:
    int secondHighest(string s) {
        vector<int>a;
        for(auto c:s){
            if(isdigit(c)){
               a.push_back(c-'0');
            }
        }
        
        sort(a.begin(),a.end());
        a.erase(unique(a.begin(),a.end()),a.end());
      int n=a.size();
        if(n<2){
            return -1;
        }
        return a[n-2];
    }
};