class Solution {
public:
    int n;
    int method1(vector<int>&a){
        int l=0,r=0,c=0;
        int ans=INT_MIN;
        while(r<n){
            if(a[r]==0)c++;
            if(c<=1) r++;
            else{
                ans=max(ans,r-l-1);
                while(c>1){
                    if(a[l]==0) c--;
                    l++;
                }
                r++;
            }
        }
        ans=max(ans,r-l-1);
        return ans;
    }
    int method2(vector<int>&a){
        if(n==1) return 0;
        vector<int> p(n);
        vector<int> s(n);
        p[0]=a[0];s[n-1]=a[n-1];
        for(int i=1;i<n;i++){
            if(a[i]==1) p[i]=p[i-1]+1;
            else p[i]=0;
        }
        for(int i=n-2;i>=0;i--){
            if(a[i]==1) s[i]=s[i+1]+1;
            else s[i]=0;
        }
        int ans=INT_MIN;
        ans=max(ans,p[n-2]);
        ans=max(ans,s[1]);
        for(int i=1;i<n-1;i++){
            ans=max(ans,p[i-1]+s[i+1]);
        }
        return ans;
    }
    int longestSubarray(vector<int>&a) {
        n=a.size();
        // return method1(a);
        return method2(a);
    }
};