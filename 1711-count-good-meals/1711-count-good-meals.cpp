class Solution {
public:
    int countPairs(vector<int>& deliciousness) {
        unordered_map<int,int> mp;
        int cnt = 0;
        int mod = 1e9 + 7;
        for(int i=0;i<deliciousness.size();i++){
            for(int j=0;j<=21;j++){
                int sum = 1 << j;
                int s = sum - deliciousness[i];
                if(mp.find(s) != mp.end()){
                    cnt = (cnt + mp[s]) % mod;
                }
            }
            mp[deliciousness[i]]++;
        }
        return cnt;
    }
};