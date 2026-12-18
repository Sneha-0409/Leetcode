class Solution {
public:
    bool isSameAfterReversals(int num) {
        int original = num;
        int rev1 = 0;
        while(num != 0){
            int N = num%10;
            rev1 = rev1*10 + N;
            num = num/10;
        }

        int rev2 = 0;
        while(rev1 != 0){
            int N = rev1%10;
            rev2 = rev2*10 + N;
            rev1 = rev1/10;
        }
        return original == rev2;
    }
};