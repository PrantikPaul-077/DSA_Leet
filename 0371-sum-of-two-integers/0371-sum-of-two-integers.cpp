class Solution {
public:
    int getSum(int a, int b) {
        if(b==0) return a;
        int s=(a^b);
        int cr=(a&b)<<1;
        return getSum(s,cr);
    }
};