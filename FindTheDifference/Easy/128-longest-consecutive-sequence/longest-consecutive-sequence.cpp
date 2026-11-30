class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       unordered_set<int>st(nums.begin(),nums.end());
       int maxl=0;
       for(auto s:st){
        if(st.find(s-1)==st.end()){
            int curr=s;
            int cnt=1;
            while(st.find(curr+1)!=st.end()){
                curr+=1;
                cnt+=1;
            }
            maxl=max(maxl,cnt);
        }
       }
       return maxl;

    }
};