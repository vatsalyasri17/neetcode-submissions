class Solution {
public:
    string minWindow(string s, string t) {
        int mpp[256]={0};
        int n=s.length(),m=t.length();
        int cnt=0;
        int startInd=-1,minLen=INT_MAX;
        int i=0,j=0;
        for(auto it:t) mpp[it]++;
        while(j<s.length()){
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
