class Solution {
public:
    vector<int> nextGreaterElement(vector<int>&a, vector<int>&b) {
        vector<int> ans;
        int n=a.size(),m=b.size();
        unordered_map<int,int> pos;
        for(int i=0;i<n;i++){
            int x=a[i];
            for(int j=0;j<m;j++){
                if(x==b[j]) pos[x]=j;
            }
        }
        for(int i=0;i<n;i++){
            int x=a[i];//tar ele
            int p=pos[x],mx=-1;
            for(int j=p;j<m;j++){
                if(x<b[j]){
                    mx=b[j];break;
                }
            }
            ans.push_back(mx);
        }
        return ans;
    }
};