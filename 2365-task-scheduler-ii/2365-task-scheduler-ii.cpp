class Solution {
public:
    long long taskSchedulerII(vector<int>& tasks, int space) {
        unordered_map<int, long long> nextReady;

        long long day = 0;
        for(int x : tasks) {
            day++;
            if(day < nextReady[x]) {
                day = nextReady[x];
            }
            nextReady[x] = day + space + 1;
        }
        return day;
    }
};