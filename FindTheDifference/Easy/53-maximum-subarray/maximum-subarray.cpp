class Solution {
public:
    int maxSubArray(vector<int>& nums) {
     int curr=nums[0];
     int maxS=nums[0];
     for(int i=1;i<nums.size();i++){
        int sum= curr+nums[i];
        if(sum<nums[i]){
            curr=nums[i];
        }
        else{
            curr+=nums[i];
        }
        maxS= max(maxS,curr);
        sum=0;
     }
     return maxS;
    }
};
