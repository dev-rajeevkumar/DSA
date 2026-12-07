class Solution {
public:
    int minimumBuckets(string ham) {
        int ans=0;
        int n=ham.size();
        if(n==1 && ham[0]=='H')return -1;
        if(n==1 && ham[0]=='.')return 0;
        if(n==2 && ham[0]=='H'&&ham[1]=='H')return -1;
        if(n==2 && ham[0]=='.'&&ham[1]=='.')return 0;
        if((ham[0]=='H'&&ham[1]=='H')||(ham[n-1]=='H'&&ham[n-2]=='H'))return -1;
        if(ham[0]=='H'&&ham[1]=='.'){
            ans++;
            ham[1]='F';
        }
        if(ham[n-1]=='H'&&ham[n-2]=='.'){
            ans++;
            ham[n-2]='F';
        }
        for(int i=1;i<ham.size()-1;i++){
            if(ham[i-1]=='H' && ham[i]=='H' && ham[i+1]=='H')return -1;
            if(ham[i]=='H' && (ham[i-1]=='F'||ham[i+1]=='F'))continue;
            if(ham[i]=='H' && (ham[i-1]=='.'||ham[i+1]=='.')){
                if(ham[i+1]=='.'){
                    ham[i+1]='F';
                    ans++;
                }
                else{
                    ham[i-1]='F';
                    ans++;
                }
            }
        }
        return ans;
    }
};