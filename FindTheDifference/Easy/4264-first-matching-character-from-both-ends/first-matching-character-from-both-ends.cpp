class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
       /* for(int i=0;i<n;i++){
            if(s[i]==s[n-i-1]){
                return i;
            }
        }
        return -1;*/
        int i=0,j=n-1;
        while(i<j && s[i]!=s[j]){
            i++;
            j--;
        }
        if(s[i]!=s[j]) return -1;
        return i;
    }
};