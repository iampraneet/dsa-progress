class Solution {
public:
    void dfs(unordered_map<int, int>& count, vector<vector<int>>& res, vector<int>& path, int n) {
        if(path.size() == n) {
            res.push_back(path);
            return;
        }

        for(auto& [val, freq] : count) {
            if(freq == 0) continue;

            path.push_back(val);
            freq--;
            dfs(count, res, path, n);

            path.pop_back();
            freq++;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        unordered_map<int, int> count;
        for(int x : nums) {
            count[x]++;
        }

        vector<vector<int>> res;
        vector<int> path;
        dfs(count, res, path, nums.size());
        return res;
    }
};