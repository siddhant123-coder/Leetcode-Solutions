class Solution {
public:
    bool isPrefixString(string s, vector<string>& a) {
        string st = "";

        for (auto k : a) {
            st += k;

            if (st == s) return true;

            if (st.size() > s.size()) return false;
        }

        return false;
    }
};