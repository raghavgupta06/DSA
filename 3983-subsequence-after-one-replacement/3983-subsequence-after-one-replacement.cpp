class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.length();
        int m=t.length();
        if(n>m)return false;
        vector<int>prefix(n,-1);
        vector<int>suffix(n,-1);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m && s[i]!=t[j]){
                j++;
            }
            if(j==m)break;
            prefix[i]=j;
            j++;
        }
        if(prefix[n-1]!=-1){
            return true;
        }
        int k=m-1;
        for(int i=n-1;i>=0;i--){
            while(k>=0 && s[i]!=t[k]){
                k--;
            }
            if(k<0)break;
            suffix[i]=k;
            k--;
        }
        for(int i=0;i<n;i++){
            int lp=0;
            int rp=0;
            if(i==0){
                lp=-1;
            }
            else{
                lp=prefix[i-1];
            }
            if(i==n-1){
                rp=m;
            }
            else{
                rp=suffix[i+1];
            }
            if((lp!=-1 || i==0) && (rp!=-1 || i==n-1) && (rp-lp>1)){
                return true;
            }
        }
        return false;
    }
    
};