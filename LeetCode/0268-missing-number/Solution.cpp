class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int r;
        int n = nums.size();
        unordered_set<int> s;
        for (int i = 0; i <= n; i++) {
            s.insert(i);
        }
        for (int x : nums) {
            if (s.find(x) != s.end())
                s.erase(x);
        }
        for (int x : s) {
            cout << x;
            r = x;
        }
        return r;
    }
};