class Solution {
public:
    bool isPrefixString(string s, vector<string>&a) {
        int n=s.size(),m=a.size(),j=0,c=0;
        for(int i=0;i<m;i++){
            if(j>=n) break;
            int sz=a[i].size();c+=sz;
            if(s.substr(j,sz)!=a[i]) return false;
            else{
                j+=sz;
            }
        }
        if(c==n) return true;
        else return false;
    }
};