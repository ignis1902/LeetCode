class Solution {
public:
    bool isSubsequence(string s, string t) {
       
        int prev = -1;

        for(int i = 0; i < s.length(); i++) {
            bool found = false;

            for (int j = prev + 1; j < t.length(); j++) {
                if (s[i] == t[j]) {
                    prev = j;
                    found = true;
                    break;
                }
            }

            if (found == false) {
                return false;
            }
        }

        return true;
        

    }
};