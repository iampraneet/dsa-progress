class Solution {
public:
    bool checkPalindrome(string& str, int left, int right) {
        while(left < right) {
            if(str[left] == str[right]) {
                left++;
                right--;
            } else {
                return false;
            }
        }
        return true;
    }

    bool validPalindrome(string s) {
        int left = 0, right = s.length() - 1;

        while(left < right) {
            if(s[left] == s[right]) {
                left++;
                right--;
            } else {
                if(checkPalindrome(s, left + 1, right) || checkPalindrome(s, left, right - 1)) {
                    return true;
                } else {
                    return false;
                }
            }
        }
        return true;
    }
};