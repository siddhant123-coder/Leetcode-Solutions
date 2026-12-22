class Solution {
public:
    int minDeletion(string a, int k) {
        int n=a.size();//n=3
        unordered_map<char,int> mp;//[a:1][b:1][c:1]
        for(char c:a) mp[c]++;
        if(k==mp.size()) return 0;//2==3 X
        else{
            vector<int> freq;
            for(auto [val,fre]:mp) 
                freq.push_back(fre);
            sort(begin(freq),end(freq),greater<int>());
            int ans=0;
            int m=freq.size();
            for(int i=k;i<m;i++) ans+=freq[i];
            return ans;
        }
    }
};