class Solution {
public:
    int maximizeExpressionOfThree(vector<int>&a) {
        //n
        int n=a.size();
        int mx=INT_MIN, mn=INT_MAX, smx=INT_MIN;
        for(int i=0;i<n;i++){
            mn=min(mn,a[i]);
            if(a[i]>=mx) {
                smx=mx;
                mx=a[i];
            }
            else if(a[i] > smx && a[i] < mx) {
                smx = a[i];
            }
        }
        return mx+smx-mn;
    }
};