class Solution {
public:
    int longestSubarray(vector<int>&a) {
        int n=a.size();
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
};