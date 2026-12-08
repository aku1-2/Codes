class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        int ans;
        vector<long long> prefix(n);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]= prefix[i-1]+nums[i];
        }
        int i=0;
        long long mn=LLONG_MAX;
        while(i<n){
            long long avg=0;
              if(i==n-1){
                avg=abs(prefix[i]/(i+1)-0);
            }
            else
            avg= abs(prefix[i]/(i+1)-((prefix[n-1]-prefix[i])/(n-i-1)));
            if(avg<mn){
                mn=avg;
                ans=i;
            }
              i++;
        }
        return ans;
    }
};