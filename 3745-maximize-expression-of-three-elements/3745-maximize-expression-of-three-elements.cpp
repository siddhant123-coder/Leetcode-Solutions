class Solution {
public:
    int maximizeExpressionOfThree(vector<int>&a) {
        int n=size(a);
        sort(begin(a),end(a));
        // 1 2 4 5
        return a[n-1]+a[n-2]-a[0];
    }
};