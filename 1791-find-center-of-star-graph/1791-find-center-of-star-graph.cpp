class Solution {
public:
    int findCenter(vector<vector<int>>&a) {
        int n=a.size();
        unordered_map<int,int> deg;
        for(int i=0;i<n;i++){
            int u=a[i][0];
            int v=a[i][1];
            deg[u]++;deg[v]++;
        }
        for(auto [val,count]:deg){
            if(count==n) return val;
        }
        return -1;
    }
};