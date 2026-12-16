class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=0,ans=1,prevlen=0;
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1]){
                j++;
            }
            int len=j-i+1;
            ans=max(ans,min(len+1,n));
            if(i>=2){
               bool prevchange= nums[i-2]<=nums[i];
               bool currchange = (i+1<n) && (nums[i-1]<=nums[i+1]);
               if(prevchange || currchange){
                ans=max(ans,prevlen+len);
               }
            }
            prevlen= len;
            i=j+1;
        }
        return ans;
    }
};