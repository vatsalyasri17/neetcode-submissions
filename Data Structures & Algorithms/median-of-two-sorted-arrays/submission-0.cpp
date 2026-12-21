class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>merged;
        int i=0,j=0;
        int n=nums1.size(),m=nums2.size();
        while(i<n && j<m){
            if(nums1[i]<=nums2[j]){
                merged.push_back(nums1[i]);
                i++;
            }
            else{
                merged.push_back(nums2[j]);
                j++;
            }
        }
        while(i<n){
            merged.push_back(nums1[i++]);
        }
        while(j<m){
            merged.push_back(nums2[j++]);
        }
        int size=merged.size();
        return size%2==1 ? static_cast<double>(merged[size/2]) : static_cast<double>(merged[size/2]+merged[(size/2)-1])/2.0;
    }
};
