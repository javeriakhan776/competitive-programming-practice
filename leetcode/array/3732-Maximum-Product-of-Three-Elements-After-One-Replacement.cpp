class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // find the 2 max abs store their product and check their signs
        int max1 = 0, max2 = 0;
        for (int i = 0; i < nums.size(); i++) {
            int absolute = nums[i];
            if (nums[i] < 0)
                absolute *= -1;

            if (absolute > max1 && absolute > max2) {
                if (max1 <= max2)
                    max1 = absolute;
                else
                    max2 = absolute;
            } else if (absolute > max1) {
                max1 = absolute;
            } else if (absolute > max2) {
                max2 = absolute;
            }
        }

        long long product = (1LL * 100000) * max1 * max2;
        return product;
    }
};

// multiply it with the sign times 10^5 and return