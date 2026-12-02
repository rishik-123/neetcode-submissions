class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        // Step 1: Array ko sort kar dein taaki same numbers ek saath aa jayein
        sort(nums.begin(), nums.end()); 
        
        vector<pair<int, int>> count;
        int counts = 1;

        // Step 2: Ek hi loop mein count nikal lein (Nested loop hataya)
        for (int i = 1; i < n; i++) {
            if (nums[i] == nums[i - 1]) {
                counts++;
            } else {
                count.push_back({counts, nums[i - 1]});
                counts = 1; // Naye number ke liye reset
            }
        }
        // Aakhri element ka count push karein
        count.push_back({counts, nums[n - 1]});

        // Step 3: Aapka wahi purana sorting aur answer nikalne ka logic
        sort(count.rbegin(), count.rend());
        vector<int> ans;
        for (int i = 0; i < k; i++) {
            ans.push_back(count[i].second);
        }
        return ans;
    }
};
