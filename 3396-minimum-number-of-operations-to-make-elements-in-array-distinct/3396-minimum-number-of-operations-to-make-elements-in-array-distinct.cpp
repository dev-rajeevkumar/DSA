class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        vector<int> f(101,0);
        int c=0;
        for(int i=nums.size()-1;i>=0;i--){
            f[nums[i]]++;
            if(f[nums[i]]==2)break;
            c++;
        }
        int n=nums.size()-c;
        n=(n+2)/3;
        return n;
    }
};