class Solution {
public:
    int maxTurbulenceSize(vector<int>&a) {
        int n=a.size();
        if(n==1) return 1;
        if(n==2){
            if(a[0]==a[1]) return 1;
            else return 2;
        }
        vector<int> pairs;
        for(int i=1;i<n-1;i++){
            if((a[i-1]<a[i]&&a[i]>a[i+1]||(a[i-1]>a[i]&&a[i]<a[i+1])))pairs.push_back(1);
            else pairs.push_back(0);
        }
        int ans=0,l=0,r=0;
        while(r<pairs.size()){
            if(pairs[r]==0){
                r++;l=r;
            }
            else if(pairs[r]==1){
                r++;
                ans=max(ans,r-l);
            }
        }
        bool che=true;
        for(int i=1;i<n;i++){
            if(a[i]!=a[i-1]){
                che=false;break;
            }
        }
        if(che) return 1;
        return max(2,ans+2);
    }
};