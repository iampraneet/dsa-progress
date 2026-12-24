class Solution {
public:
    void dfs(int idx, vector<int>& path, vector<vector<int>>& res, vector<int>& nums) {
        if(idx == nums.size() ) {
            res.push_back(path);
            return;
        }

        path.push_back(nums[idx]);
        dfs(idx + 1, path, res, nums);
        path.pop_back();

        while(idx + 1 < nums.size() && nums[idx] == nums[idx + 1]) idx++;

        dfs(idx + 1, path, res, nums);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        vector<int> path;
        dfs(0, path, res, nums);
        return res;
    }
};