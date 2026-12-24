class Solution {
public:
    int pivotInteger(int n) {
        if(n==1){
            return n;
        }
        for(int i=1;i<n;i++){
            if((n+i)*(n-i+1) == i*(i+1)){
                return i;
            }
        }
        return -1;
    }
};