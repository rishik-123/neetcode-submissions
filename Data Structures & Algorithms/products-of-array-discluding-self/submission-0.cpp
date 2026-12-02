class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> output(n, 1); // Sabhi elements ko initially 1 rakhein

        // Step 1: Har index ke LEFT side wale elements ka product store karein
        int leftProduct = 1;
        for (int i = 0; i < n; i++) {
            output[i] = leftProduct;
            leftProduct = leftProduct * nums[i];
        }

        // Step 2: Har index ke RIGHT side wale elements ka product multiply karein
        int rightProduct = 1;
        for (int i = n - 1; i >= 0; i--) {
            output[i] = output[i] * rightProduct;
            rightProduct = rightProduct * nums[i];
        }

        return output;
    }
};
