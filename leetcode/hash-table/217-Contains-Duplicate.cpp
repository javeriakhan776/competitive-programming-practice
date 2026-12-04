class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        std::unordered_set<int> s;
        for(int x: nums)
        {
                s.insert(x);
        }
        return (s.size()!=nums.size());
    }
};
