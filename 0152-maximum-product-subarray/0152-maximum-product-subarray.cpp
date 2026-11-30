class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int mul1 = 1;
        int mul2 = 1;
        int n=nums.size();
        int maxProduct = INT_MIN;
        for (int i = 0; i < n; i++) {
            mul1 *= nums[i];
            mul2 *= nums[n-i-1];
            maxProduct = max(maxProduct,max(mul1,mul2));
            if (mul1 == 0) {
                mul1 = 1;
            }
            if (mul2 == 0) {
                mul2 = 1;
            }
        }
        return maxProduct;
    }
};