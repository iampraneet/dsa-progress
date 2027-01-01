class Solution {
public:
    void expand(string& s, int l, int r, int& startIdx, int& maxLen) {
        while(l >= 0 && r < s.size() && s[l] == s[r]) {
            if(r - l + 1 > maxLen) {
                startIdx = l;          
                maxLen = r - l + 1;
            }
            l--;
            r++;
        }
    }

    string longestPalindrome(string s) {
        int startIdx = 0, maxLen = 0;

        for(int i = 0; i < s.size(); i++) {
            expand(s, i, i, startIdx, maxLen);
            expand(s, i, i + 1, startIdx, maxLen);
        }

        return s.substr(startIdx, maxLen);
    }
};