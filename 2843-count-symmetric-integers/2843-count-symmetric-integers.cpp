class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int cnt = 0;
        for(int i=low;i<=high;i++){
            string s = to_string(i);
            int n = s.length();
            if(n%2 != 0){
                continue;
            }

            int firstSum = 0;
            int secondSum = 0;

            for(int j=0;j<n/2;j++){
                firstSum += s[j] - '0';
            }
            for(int j=n/2;j<n;j++){
                secondSum += s[j] - '0';
            }
            if(firstSum == secondSum){
                cnt++;
            }
        }
        return cnt;
    }
};










