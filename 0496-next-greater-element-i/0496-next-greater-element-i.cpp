class Solution {
public:
    vector<int> nextGreaterElement(vector<int>&a, vector<int>&b) {
        vector<int> ans;
        int n=a.size(),m=b.size();
        unordered_map<int,int> pos;
        for(int i=0;i<n;i++){
            int x=a[i];
            int j=0;
            while(x!=b[j]) j++;
            int mx=-1;
            while(j<m){
                if(x<b[j]) {mx=b[j];break;}
                j++;
            }
            ans.push_back(mx);
        }
        return ans;
    }
};