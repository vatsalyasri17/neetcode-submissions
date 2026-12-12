class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int maxLen=0;
        int n=nums.size();
        if(n==0 || n==1) return n;
        int cnt=1;
        sort(nums.begin(),nums.end());
        for(int i=1;i<nums.size();i++){
            if(nums[i]-nums[i-1]==1){
                cnt++;
            }
            else if(nums[i]-nums[i-1]>1){
                cnt=1;
            }
            maxLen=max(maxLen,cnt);
        }
        return maxLen;
    }
};
