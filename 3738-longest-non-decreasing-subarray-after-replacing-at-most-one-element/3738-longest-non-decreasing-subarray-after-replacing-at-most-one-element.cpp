class Solution {
public:
    int longestSubarray(vector<int>&a) {
        int n=a.size();
        if(n<=2) return n;
        vector<int> p(n);
        vector<int> s(n);
        p[0]=1;s[n-1]=1;
        for(int i=1;i<n;i++){
            if(a[i-1]<=a[i]) p[i]=p[i-1]+1;
            else p[i]=1;
        }
        for(int i=n-2;i>=0;i--){
            if(a[i]<=a[i+1]) s[i]=s[i+1]+1;
            else s[i]=1;
        }
        int ans=*max_element(begin(p),end(p));
        ans=max(ans,s[1]+1);
        ans=max(ans,p[n-2]+1);
        for(int i=1;i<=n-2;i++){
            if(a[i+1]>=a[i-1]) ans=max(ans,1+p[i-1]+s[i+1]);
            else ans=max(ans,max(p[i-1]+1,s[i+1]+1));
        }
        return ans;
    }
};