class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector <int> merged = nums1;
        merged.insert(merged.end(),nums2.begin(),nums2.end());
        int n= merged.size();
        sort(merged.begin(),merged.end());
        if(n%2==1){
            return merged[n/2];
        }else{
            return (merged[n/2-1]+merged[n/2])/2.0;
        }
        
    }
};