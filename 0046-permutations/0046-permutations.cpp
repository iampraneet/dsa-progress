class Solution {
public:
    void dfs(vector<bool>& used, vector<vector<int>>& res, vector<int>& path, vector<int>& nums) {
        if(path.size() == nums.size()) {
            res.push_back(path);
            return;
        }

        for(int i = 0; i < nums.size(); i++) {
            if(used[i]) continue;

            path.push_back(nums[i]);
            used[i] = true;
            dfs(used, res, path, nums);
            
            path.pop_back();
            used[i] = false;
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<bool> used(nums.size(), false);
        vector<int> path;
        dfs(used, res, path, nums);
        return res;
    }
};