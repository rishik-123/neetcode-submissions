class Solution {
public:
    int characterReplacement(string s, int k) {
        int count[26] = {0}, left = 0, maxFreq = 0, maxLen = 0;
        for (int right = 0; right < s.size(); right++) {
            maxFreq = max(maxFreq, ++count[s[right] - 'A']);
            if ((right - left + 1) - maxFreq > k) {
                count[s[left++] - 'A']--;
            }
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};
