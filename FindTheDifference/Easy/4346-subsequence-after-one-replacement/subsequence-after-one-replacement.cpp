class Solution {
public:
/*bool isSubseq(string s, string t){
    int i=0,j=0;
    while(i<s.size() && j<t.size()){
        if(s[i]==t[j])
            i++;
        
         j++;
        }
           if(i==s.size())
                return true;
    return false;
}*/
    bool canMakeSubsequence(string s, string t) {
        int d=s.size();
        if(s.size()>t.size()){
            return false;
        }
      int a=0,b=0;
      for(char c: t){
        if(b<d && c==s[b]) {
            b++;
        }
        b=max(a+1,b);
        if(a<d && c == s[a]){
            a++;
        }
      }
      return b>=d;
    }
};