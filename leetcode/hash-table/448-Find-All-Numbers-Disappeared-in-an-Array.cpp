class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();

        vector<bool> check(n+1);
        for(int x: nums)
        {
            check[x] = true;
        }

        vector<int> v;
        for(int i=1; i<=n; i++)
        {
            if(check[i] == false)
                v.push_back(i);
        }

        return v;
    }
};
