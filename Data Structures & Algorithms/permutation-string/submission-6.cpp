class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int>mpp1,mpp2;
        for(int i=0;i<s1.length();i++){
            mpp1[s1[i]]++;
            mpp2[s2[i]]++;
        }
        int k = s1.length();
        for(int i=k;i<s2.length();i++){
            if(mpp1==mpp2) return true;
            mpp2[s2[i-k]]--;
            if(mpp2[s2[i-k]]==0){
                mpp2.erase(s2[i-k]);
            }
            mpp2[s2[i]]++;
        }
        return mpp1==mpp2;
    }
};
