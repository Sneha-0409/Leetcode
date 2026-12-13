class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int cnt = 0;
        for(int i=0;i<nums.size();i++){
            int s = k - nums[i];
            if(mp[s] > 0){
                cnt++;
                mp[s]--;
            }
            else{
                mp[nums[i]]++;
            }
        }
        return cnt;
    }
};