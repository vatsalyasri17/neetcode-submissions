class Solution {
public:
    int hammingWeight(uint32_t n) {
        int cnt=0;
        while(n){
            int dig=n%2;
            if(dig==1) cnt++;
            n/=2;
        }
        return cnt;
    }
};
