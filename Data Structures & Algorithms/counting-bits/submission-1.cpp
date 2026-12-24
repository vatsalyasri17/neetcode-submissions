class Solution {
public:
    // int countBit(int n){
    //     int cnt=0;
    //     while(n){
    //         if(n%2==1){
    //             cnt++;
    //         }
    //         n/=2;
    //     }
    //     return cnt;
    // }
    vector<int> countBits(int n) {
        vector<int> res(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            int num = i;
            while (num != 0) {
                res[i]++;
                num &= (num - 1);
            }
        }
        return res;
        // vector<int>bits;
        // for(int i=0;i<=n;i++){
        //     int noOfBits=countBit(i);
        //     bits.push_back(noOfBits);
        // }
        // return bits;
    }
};
