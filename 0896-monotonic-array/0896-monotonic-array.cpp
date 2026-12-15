class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int inc=1,dec=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]>nums[i])inc=0;
            if(nums[i-1]<nums[i])dec=0;
        }
        return inc||dec;
    }
};