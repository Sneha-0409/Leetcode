class Solution {
public:
    int countHomogenous(string s) {
        int cnt = 1;
        long long sum = 1;
        const int MOD = 1e9 + 7;
        for(int i=1;i<s.size();i++){
            if(s[i-1] == s[i]){
                cnt++;
            }else {
                cnt = 1;
            }
            sum = (1LL * (sum + cnt)) % MOD;
        }
        return sum;
    }
};