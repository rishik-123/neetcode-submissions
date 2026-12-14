class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int ans = right;

        while (left <= right) {
            int mid = left + (right - left) / 2;
            long long totalHours = 0;

            // Calculate total hours needed at eating speed = mid
            for (int p : piles) {
                totalHours += (p + mid - 1) / mid;
            }

            if (totalHours <= h) {
                ans = mid;         // Valid speed, try to find a smaller one
                right = mid - 1;
            } else {
                left = mid + 1;    // Too slow, need to eat faster
            }
        }

        return ans;
    }
};
