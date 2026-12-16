class Solution {
public:
    int findLengthOfLCIS(vector<int>&a) {
        int n=a.size();
        //method 1
        int ans=1,c=1;
        for(int i=1;i<n;i++){
            if(a[i-1]<a[i]){
                c++;
            }else{
                c=1;
            }
            ans=max(ans,c);
        }
        return ans;
    }
};