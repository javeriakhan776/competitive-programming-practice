class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = 0, max2 = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < 0)
                nums[i] *= -1;

            if (nums[i] > max1 && nums[i] > max2) {
                if (max1 <= max2)
                    max1 = nums[i];
                else
                    max2 = nums[i];
            } else if (nums[i] > max1) {
                max1 = nums[i];
            } else if (nums[i] > max2) {
                max2 = nums[i];
            }
        }
        return (1LL * 100000) * max1 * max2;
    }
};