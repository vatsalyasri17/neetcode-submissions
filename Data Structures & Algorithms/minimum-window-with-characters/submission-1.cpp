class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.length();
        int m=t.length();
        if(m>n) return "";
        int startInd=-1;
        int i=0,j=0,cnt=0;
        int minLen=INT_MAX;
        unordered_map<char,int>mpp;
        for(auto it:t) mpp[it]++;
        while(j<n){
            if(mpp[s[j]]>0) cnt=cnt+1;
            mpp[s[j]]--;
            while(cnt==m){
                if(j-i+1<minLen){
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
