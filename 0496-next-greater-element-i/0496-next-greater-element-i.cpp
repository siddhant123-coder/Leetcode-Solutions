class Solution {
public:
    vector<int> nextGreaterElement(vector<int>&a, vector<int>&b) {
        vector<int> ans;
        unordered_map<int,int>mp;
        stack<int> st;
        for(int x:b){
            while(!st.empty()&&st.top()<x){
                mp[st.top()]=x;
                st.pop();
            }
            st.push(x);
        }
        for(int x:a){
            if(mp.find(x)!=mp.end()) ans.push_back(mp[x]);
            else ans.push_back(-1);
        }
        return ans;
    }
};