class Solution {
public:
    long long appealSum(string a) {
        int n=a.size();
        long long ans=0;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            int r=-1;
            if(mp.find(a[i])!=mp.end()){
                r=mp[a[i]];
            }
            ans+=1LL*(n-i)*(i-r);
            mp[a[i]]=i;
        }
        return ans;
    }
};