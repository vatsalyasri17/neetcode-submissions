class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0;
        int j=heights.size()-1;
        int maxAreaa=INT_MIN;
        while(i<=j){
            maxAreaa=max(maxAreaa,(j-i)*min(heights[i],heights[j]));
            if(heights[i]<heights[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return maxAreaa;
    }
};
