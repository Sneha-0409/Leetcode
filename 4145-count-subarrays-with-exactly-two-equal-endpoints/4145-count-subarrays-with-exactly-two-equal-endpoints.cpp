class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int, int> freq;
        int cnt = 0;
        for(int i=0;i<nums.size();i++){
            if(freq[nums[i]] >= 1){
                cnt++;
            }
            freq[nums[i]]++;
        }
        return cnt;
    }
};








