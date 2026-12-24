class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        // int totalSum=(n*(n+1))/2;
        // int sum=accumulate(nums.begin(),nums.end(),0);
        // return totalSum-sum;
        int xorr=0;
        for(int i=0;i<=n;i++){
            xorr=xorr^i;
        }
        for(int i=0;i<nums.size();i++){
            xorr^=nums[i];
        }
        return xorr;
    }
};
