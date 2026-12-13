class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char, int> freq;

        for (auto ch : s) {
            freq[ch]++;
        }

        int ans = -1;

        for (int i = 0; i < s.length(); i++) {
            if (freq[s[i]] == 1) {
                ans = i;
                break;
            }
        }

        return ans;
    }
};