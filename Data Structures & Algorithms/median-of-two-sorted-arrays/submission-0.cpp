class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int i,j,l,h,mid;
        vector<int>n3;
        for(i=0;i<nums1.size();i++){
            n3.push_back(nums1[i]);
        }
        for(i=0;i<nums2.size();i++){
            n3.push_back(nums2[i]);
        }
        sort(n3.begin(),n3.end());
        l=0;
        h=n3.size()-1;
        mid = (l+h)/2;
        double median;
        if(n3.size() % 2 == 0){
            median = (n3[mid]+n3[mid+1])/2.0;
        }
        else{
            median = n3[mid];
        }
        return median;
    }
};
