class Solution {
public:
    string minWindow(string s, string t) {
        int start = 0, l = 0, diff = t.size(), minLen = INT_MAX;
        int freq[128] = {0};

        for(char c : t) {
            freq[c]++;
        }

        for(int r = 0; r < s.size(); r++) {
            freq[s[r]]--;

            if(freq[s[r]] >= 0) diff--; 
            
            while(diff == 0) {
                if(r - l + 1 < minLen) {
                    start = l;
                    minLen = r - l + 1;
                } 

                freq[s[l]]++;
                if(freq[s[l]] > 0) diff++;
                l++;
            }
        }
        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};