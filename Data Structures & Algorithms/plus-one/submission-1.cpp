class Solution {
public:
    long long digitSum(vector<int>&digits){
        long long sum=0;
        for(int i=0;i<digits.size();i++){
            sum=sum*10+digits[i];
        }
        return sum;
    }
    vector<int> plusOne(vector<int>& digits) {
        vector<int>res;
        long long dSum = digitSum(digits);
        dSum++;
        while(dSum){
            res.push_back(dSum%10);
            dSum/=10;
        }
        reverse(res.begin(),res.end());
        return res;
    }
};
