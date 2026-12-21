class Solution {
private:
    long long sumMax(vector<int>nums){
        long long sum = 0;
        stack<int> st;
        int n = nums.size();
    for(int i=0;i<=n;i++){
        while(!st.empty() && (i==n || nums[st.top()] <= nums[i])){
            int mid = st.top();
            st.pop();

            int left = st.empty() ? -1 : st.top();
            int right = i;

            long long L = mid - left;
            long long R = right - mid;

            sum += 1LL * nums[mid] * L * R;
        }
        if(i<n) st.push(i);
    }
    return sum;
    }

    long long sumMin(vector<int>nums){
        stack<int> st;
        long long sum = 0;

        int n = nums.size();
        for(int i=0;i<=n;i++){
            while(!st.empty() &&  (i==n || nums[st.top()] >= nums[i])){
                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long L = mid - left;
                long long R = right - mid;

                sum += 1LL * nums[mid] * L * R;
            }
            if(i<n) st.push(i);
        }
        return sum;
    }

public:
    long long subArrayRanges(vector<int>& nums) {
        return sumMax(nums) - sumMin(nums);
    }
};