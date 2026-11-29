class Solution {
public:
   vector<vector<int>> ans;

   void twoSum(vector<int>& nums,int target,int i,int j){
    while(i<j) { 
    if(nums[i]+nums[j] <target){
        i++;
    }
    else if(nums[i]+nums[j] > target){
        j--;
    }
    else
    {
        while(i<j &&nums[i] == nums[i+1]) i++;
        while(i<j &&nums[j]== nums[j-1]) j--;
        ans.push_back({-target, nums[i],nums[j]});
        i++;
        j--;
    }
    }
   }
    vector<vector<int>> threeSum(vector<int>& nums) {
     /* vector<int> find1;
      for(int i=0;i<nums.size();i++){
        for(int j=0;j<nums.size();j++){
            for(int k=0;k<nums.size();k++){
                if(i!=j && j!=k && i!=k && (nums[i]+nums[j]+nums[k]==0) ){ 
                       find1= {nums[i],nums[j],nums[k]};
                       sort(find1.begin(),find1.end());
                     if(find(ans.begin(),ans.end(),find1) == ans.end())
                          ans.push_back(find1);}
            }
        }
      }
      sort(nums.begin(), nums.end());
      for(int i=0;i<nums.size();i++){
        if(i>0 && nums[i]==nums[i-1])
        continue;
        int left=i+1;
        int right=nums.size()-1;
        while(left<right){
            int sum=nums[i]+ nums[left]+nums[right];
            if(sum<0)
            left++;
            else if(sum>0)
            right--;
            else{ 
            ans.push_back({nums[i],nums[left],nums[right]});
            while (left < right && nums[left] == nums[left + 1]) left++;
             while (left < right && nums[right] == nums[right - 1]) right--;
            left++;
             right--; 
            }
        }
      }*/
      int n=nums.size();
      sort(nums.begin(),nums.end());
      ans.clear();
      for(int i=0;i<n;i++){
        if(i>0 && nums[i]==nums[i-1])
        continue;

        int n1= nums[i];
        int target =-n1;
        twoSum(nums,target,i+1,n-1);
      }
      return ans;
    }
};