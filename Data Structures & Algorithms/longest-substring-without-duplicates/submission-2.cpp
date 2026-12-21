class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.length();
        int maxLen=0;
        unordered_map<char,int>mpp;
        int i=0,j=0;
        while(j<s.length()){
            while(mpp[s[j]]){
                mpp[s[i]]--;
                i++;
            }
            mpp[s[j]]++;
            if(maxLen<j-i+1){
                maxLen=j-i+1;
            }
            j++;
        }
        return maxLen;
    }
};
