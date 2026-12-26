class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,bool>flag;
        int n=bulbs.size();
        for(int i=0;i<n;i++){
           flag[bulbs[i]]=!flag[bulbs[i]];
            }
        
        vector<int>ans;
        for(auto mp:flag){
            if(mp.second==true){
                  ans.push_back(mp.first);
            }
        }
        return ans;
    }
};