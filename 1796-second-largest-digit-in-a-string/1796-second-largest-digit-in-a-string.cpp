class Solution {
public:
    int secondHighest(string s) {
        map<int,int> nums;

        for(char c : s) {
            if(c >= '0' && c <= '9')
                nums[c-'0']++;
        }

        if(nums.size() < 2) return -1;

        auto it = nums.rbegin();
        it++;

        return it->first;
    }
};