class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>mpp;
        for(auto it:t) mpp[it]++;
        int startInd=-1,minLen=INT_MAX;
        int m=t.length();
        int i=0,j=0,cnt=0;
        while(j<s.length()){
            if(mpp[s[j]]>0) cnt=cnt+1;
            mpp[s[j]]--;
            while(cnt==m){
                if(minLen>j-i+1){
                    minLen=j-i+1;
                    startInd=i;
                }
                mpp[s[i]]++;
                if(mpp[s[i]]>0) cnt=cnt-1;
                i++;
            }
            j++;
        }
        return startInd==-1 ? "" : s.substr(startInd,minLen);
    }
};
