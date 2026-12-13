class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mpp;
        int maxLen = 0;
        int i=0,j=0;
        while(j<s.length()){
            while(mpp[s[j]]){
                mpp[s[i]]--;
                i++;
            }
            mpp[s[j]]++;
            maxLen=max(maxLen,j-i+1);
            j++;
        }
        return maxLen;
    }
};
