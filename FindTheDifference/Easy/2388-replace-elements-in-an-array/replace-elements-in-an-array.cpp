class Solution{
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations){
        unordered_map<int,int> mp;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        for(auto &x:operations){
            int a=x[0];
            int b=x[1];
            int idx=mp[a];
            nums[idx]=b;
            mp.erase(a);
            mp[b]=idx;
        }

        return nums;
    }
};