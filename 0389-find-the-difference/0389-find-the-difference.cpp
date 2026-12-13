class Solution {
public:
    char findTheDifference(string s, string t) {
    int num1 = 0, num2 = 0;


    for (auto ch : s) {
         num1 += ch;
    }
    for (auto ch : t) {
         num2 += ch;
    }

int ans = num2 - num1;

char result = ans;

    
    return result ; 
    }
};