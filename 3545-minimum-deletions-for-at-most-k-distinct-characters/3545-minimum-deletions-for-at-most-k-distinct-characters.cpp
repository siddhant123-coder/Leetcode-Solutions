class Solution {
public:
    int minDeletion(string a, int k) {
        int n=a.size();
        unordered_map<char,int> mp;
        for(int i=0;i<n;i++) mp[a[i]]++;
        vector<int> freq;
        for(auto [val,fre]:mp){
            freq.push_back(fre);
        }
        sort(begin(freq),end(freq),greater<int>());
        n=freq.size();
        if(k>=n) return 0;
        int ans=0;
        for(int i=k;i<n;i++){
            ans+=freq[i];
        }
        return ans;
    }
};