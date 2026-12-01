class Solution {
public:
 /*long long lcm(long long a, long long b) {
        return a / gcd(a, b) * b;
    }
*/
long long countUgly(int n, int a, int b, int c){
    long long sum= (1LL*n/a+1LL*n/b+1LL*n/c)-n/lcm(1LL*a,1LL*b)-n/lcm(1LL*a,1LL*c)-n/lcm(1LL*b,1LL*c)+n/lcm(1LL*a,lcm(1LL*b,1LL*c));
    return sum;
}
    int nthUglyNumber(int n, int a, int b, int c) {
       int l=1,result;
       long long r=2e9;
       while(l<=r){
        int mid=l+(r-l)/2;
        if(countUgly(mid,a,b,c)>=n){
            result=mid;
            r=mid-1;
        }else{
            l=mid+1;
        }
       }
       return result;
        
    }
};