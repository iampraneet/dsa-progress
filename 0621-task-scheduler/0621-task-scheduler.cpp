class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<int> maxHeap;
        queue<pair<int, int>> cooldown;
        int freq[26] = {0};
        for(char c : tasks) {
            freq[c - 'A']++;
        }

        for(int i = 0; i < 26; i++) {
            if(freq[i] != 0) maxHeap.push(freq[i]);
        }

        int time = 0;
        while(!maxHeap.empty() || !cooldown.empty()) {
            if(!maxHeap.empty()) {
                int cnt = maxHeap.top();
                maxHeap.pop();
                cnt--;
                if(cnt > 0) cooldown.push({cnt, time + n});
            }
            
            if(!cooldown.empty() && cooldown.front().second == time) {
                maxHeap.push(cooldown.front().first);
                cooldown.pop();
            }
            time++;
        } 
        return time;
    }
};