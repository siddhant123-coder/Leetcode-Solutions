class Solution {
public:
    typedef long long ll;
    long long subArrayRanges(vector<int>&a) {
        int n=a.size();
        ll ans=0;
        for(int i=0;i<n;i++){
            int mx=a[i],mn=a[i];
            for(int j=i;j<n;j++){
                mx=max(a[j],mx);
                mn=min(a[j],mn);
                ans+=(mx-mn);
            }
        }
        return ans;
    }
};