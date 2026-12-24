class Solution {
public:
    int countBit(int n){
        int cnt=0;
        while(n){
            if(n%2==1){
                cnt++;
            }
            n/=2;
        }
        return cnt;
    }
    vector<int> countBits(int n) {
        vector<int>bits;
        for(int i=0;i<=n;i++){
            int noOfBits=countBit(i);
            bits.push_back(noOfBits);
        }
        return bits;
    }
};
