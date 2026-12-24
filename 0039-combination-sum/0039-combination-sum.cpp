class Solution {
public:
    void dfs(int idx, vector<int>& path, vector<vector<int>>& res, int sum, vector<int>& candidates, int target) {
        if(sum == target) {
            res.push_back(path);
            return;
        }
        
        if(idx == candidates.size() || sum > target) return;

        path.push_back(candidates[idx]);
        dfs(idx, path, res, sum + candidates[idx], candidates, target);
        path.pop_back();
        dfs(idx + 1, path, res, sum, candidates, target);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> path;
        dfs(0, path, res, 0, candidates, target);
        return res;
    }
};