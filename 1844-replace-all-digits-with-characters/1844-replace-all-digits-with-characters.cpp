class Solution {
public:
    string replaceDigits(string s) {
        string a="abcdefghijklmnopqrstuvwxyz";
        for(int i=1;i<s.size();i+=2){
            int id=s[i-1]-'a';
            int cur=s[i]-'0';
            s[i]=a[id+cur];
        }
        return s;
    }
};