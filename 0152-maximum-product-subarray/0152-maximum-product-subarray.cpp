class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int mul1 = 1;
        int mul2 = 1;
        int maxProduct1 = INT_MIN;
        int maxProduct2 = INT_MIN;
        for (int i = 0; i < nums.size(); i++) {
            mul1 *= nums[i];
            maxProduct1 = max(maxProduct1, mul1);
            if (mul1 == 0) {
                mul1 = 1;
            }
        }
        for (int i = nums.size() - 1; i >= 0; i--) {
            mul2 *= nums[i];
            maxProduct2 = max(maxProduct2, mul2);
            if (mul2 == 0) {
                mul2 = 1;
            }
        }
        return max(maxProduct1, maxProduct2);
    }
};