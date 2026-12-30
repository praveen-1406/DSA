class Solution {
    int ones(int n){
        int cnt=0;
        while(n){
            n=n&(n-1);
            cnt++;
        }
        return cnt;
    }
public:
    int minBitFlips(int start, int goal) {
        int xor_val=start ^ goal;
        return ones(xor_val);
    }
};