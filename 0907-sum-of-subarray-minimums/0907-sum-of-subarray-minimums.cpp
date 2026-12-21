class Solution {
private:
    int sumMin(vector<int> nums){
        stack<int> st;
        long long sum = 0;
        int n = nums.size();
        const int MOD = 1e9 + 7;
        for(int i=0;i<=n;i++){
            while(!st.empty() && (i==n || nums[st.top()] >= nums[i])){
                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long L = mid - left;
                long long R = right - mid;

                sum = (sum+nums[mid]*L*R) % MOD;
            }
            if(i<n) st.push(i);
        }
        return sum;
    }
public:
    int sumSubarrayMins(vector<int>& arr) {
        return sumMin(arr);
    }
};