class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(), weights.end());
        int right = accumulate(weights.begin(), weights.end(), 0);
        int ans = right;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            int daysNeeded = 1;
            int currentLoad = 0;
            // Pack as many consecutive packages as possible into each day
            for (int w : weights) {
                if (currentLoad + w > mid) {
                    daysNeeded++;      // Start a new day
                    currentLoad = w;} else {
                    currentLoad += w;}}  // Add to current day's ship
            if (daysNeeded <= days) {
                ans = mid;             // Valid capacity, try a smaller one
                right = mid - 1;} 
                else {
                left = mid + 1;}}return ans; }};      // Too small, need more capacity
   