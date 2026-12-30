class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int>mp;
        for(int i=0;i<n;i++){
           mp[arr[i]]++;
        }
        string ans="";
        for(auto a:arr){
            if(mp[a]==1){
                k--;
                if(k==0){ 
                 ans=a;
                 break;
              }
            
            }
           
        }
        return ans;
    }
};