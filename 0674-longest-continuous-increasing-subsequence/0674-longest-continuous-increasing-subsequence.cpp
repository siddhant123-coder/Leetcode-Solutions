class Solution {
public:
    int n;
    int method1(vector<int>&a){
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
    int method2(vector<int>&a){
        vector<int> p(n);p[0]=1;
        for(int i=1;i<n;i++){
            if(a[i-1]<a[i]) p[i]=p[i-1]+1;
            else p[i]=1;
        }
        return *max_element(begin(p),end(p));
    }
    int findLengthOfLCIS(vector<int>&a) {
        n=a.size();
        //method 1
        // return method1(a);
        //method 2
        return method2(a);
    }
};