class Solution {
public:
    string breakPalindrome(string pa) {
        int n =pa.size();
        if(n==1){
            return "";
        }
        int i=0;
        for(;i<n/2;i++){
            if(pa[i]!='a'){
                pa[i]='a';
                return pa;
            }
        }
        if(i==n/2){
            if(pa[n-1]!='a')
               pa[n-1]='a';
               else
               pa[n-1]='b';
        }
        return pa;
    }
};