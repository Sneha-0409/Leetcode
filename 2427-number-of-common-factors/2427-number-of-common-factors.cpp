class Solution {
public:
    int commonFactors(int a, int b) {
        int n = gcd(a,b);
        int cnt = 0;
        for(int i=1;i*i<=n;i++){
            if(n%i == 0){
                cnt++;
            if(i != n/i){
                cnt++;
                }
            }
        }
        return cnt;
    }
};