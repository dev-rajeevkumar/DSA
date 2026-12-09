class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> pre={nums[0]};
        for(int i=1;i<n;i++){
            pre.push_back(pre.back()+nums[i]);
        }
        long long sum=pre.back();
        int ans=0;
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            long long left = pre[i] / (i + 1);
            long long right = (i == n - 1) ? 0 : (sum - pre[i]) / (n - i - 1);
            long long avg=abs(left-right);
            if(avg<mini){
                mini=avg;
                ans=i;
            }
        }
        return ans;
    }
};