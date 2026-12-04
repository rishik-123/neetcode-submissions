class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0; // 1. Khali array ke liye check

        vector<int> arr;
        sort(nums.begin(), nums.end());
        int count = 1;

        // 2. i = 0 se shuru kiya aur size() - 1 tak chalaya taaki i+1 crash na ho
        for (int i = 0; i < nums.size() - 1; i++) 
        {
            if (nums[i] == nums[i + 1]) {
                continue;
            }
            // 3. Agla number (i+1) current number (i) se 1 bada hona chahiye
            else if (nums[i + 1] == nums[i] + 1) { 
                count++;
            }
            else {
                arr.push_back(count);
                count = 1;
            }
        }
        arr.push_back(count);

        // 4. Return statement function ke andar rakha
        return *max_element(arr.begin(), arr.end());
    }
};
