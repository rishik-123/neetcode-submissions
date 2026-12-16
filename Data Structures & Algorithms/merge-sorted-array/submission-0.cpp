class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> num3;
        
        // 1. Push valid elements of nums1 (up to m)
        for(int i = 0; i < m; i++) {
            num3.push_back(nums1[i]);
        }
        
        // 2. Push elements of nums2 (up to n)
        for(int j = 0; j < n; j++) {
            num3.push_back(nums2[j]);
        }
        
        // 3. Sort num3 and copy it back into nums1 (since return type is void)
        sort(num3.begin(), num3.end());
        nums1 = num3;
    }
};
