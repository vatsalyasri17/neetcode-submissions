class Solution {
public:
    int digitSqSum(int num){
        int res=0;
        while(num){
            int dig = num%10;
            res+=dig*dig;
            num/=10;
        }
        return res;
    }
    bool isHappy(int n) {
        if(n==1 || n==100 || n==1000) return true;
        int hash[1000]={0};
        while(n!=1){
            if(hash[n]==1) return false;
            hash[n]=1;
            n=digitSqSum(n);
        }
        return n==1 ? true : false;
    }
};
