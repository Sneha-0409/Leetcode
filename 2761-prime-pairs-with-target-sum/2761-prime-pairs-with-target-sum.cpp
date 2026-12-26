class Solution {
public:
    vector<vector<int>> findPrimePairs(int n) {
        vector<int> isPrime(n+1, true);
        vector<vector<int>> ans;
        
        isPrime[0] = false;
        isPrime[1] = false;

        for(int i=2;i*i<=n;i++){
            if(isPrime[i]){
                for(int j=i*i;j<=n;j+=i){
                    isPrime[j] = false;
                }
            }
        }
        for(int i=2;i<=n/2;i++){
            int j = n-i;

            if(isPrime[i] && isPrime[j]){
                ans.push_back({i,j});
            }
        }
        return ans;
    }
};