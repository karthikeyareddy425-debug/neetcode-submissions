class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int i,j,sum=0,maxsum;

        maxsum = INT_MIN;
        for(i=0;i<nums.size();i++){
            sum += nums[i];
            if(sum > maxsum){
                maxsum = sum;
            }
            if(sum<0){
                sum=0;
            }
        }
        return maxsum;
    }
};
