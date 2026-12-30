class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> m;
        for(string s:arr)m[s]++;
        for(string s:arr){
            if(k==1 && m[s]==1)return s;
            if(m[s]==1)k--;
        }
        return "";
    }
};