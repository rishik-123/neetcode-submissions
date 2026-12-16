class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> nums1;
        for (int i = 0; i < nums.size(); i++) {
            // Since nums is sorted, only add nums[i] if it's the first element
            // or different from the last unique element added
            if (nums1.empty() || nums[i] != nums1.back()) {
                nums1.push_back(nums[i]);
            }
        }
        // Copy unique elements back into nums as required by LeetCode
        for (int i = 0; i < nums1.size(); i++) {
            nums[i] = nums1[i];
        }
        return nums1.size();
    }
};