class Solution {
public:
    int minLights(vector<int>& l) {
        int n=l.size();
        for(int i=0;i<n;i++){
            if(l[i]>0)l[i]++;
        }
        int c=l[0]-1;
        for(int i=1;i<n;i++){
            if(l[i]==0){
                l[i]=max(c,0);
                c--;
            }
            else{
                c=max(l[i],c);
                l[i]=c;
                c--;
            }
        }
        reverse(l.begin(), l.end());
        c=l[0]-1;
        for(int i=1;i<n;i++){
            if(l[i]==0){ 
                l[i]=max(c,0);
                c--;
            }
            else{
                c=max(l[i],c);
                l[i]=c;
                c--;
            }
        }
        reverse(l.begin(), l.end());
        int ans=0;
        c=0;
        for(int i=0;i<n;i++){
            if(l[i]==0)c++;
            else{
                ans+=((c+2)/3);
                c=0;
            }
        }
        ans+=((c+2)/3);
        return ans;
    }
};