class Solution {
public:
    int n;
    int longestOnes(vector<int>&a, int k) {
        n=a.size();
        int l=0,r=0,c=0,ans=INT_MIN;
        while(r<n){
            if(a[r]==0)c++;
            if(c<=k) r++;
            else{
                ans=max(ans,r-l);
                while(c>k){
                    if(a[l]==0)c--;
                    l++;
                }
                r++;
            }
        }
        ans=max(ans,r-l);
        return ans;
    }
};