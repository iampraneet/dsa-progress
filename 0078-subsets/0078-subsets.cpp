class Solution {
public:
    void dfs(int idx, vector<int>& nums, vector<int>& path, vector<vector<int>>& res) {
        if(idx == nums.size()) {
            res.push_back(path);
            return;
        }

        path.push_back(nums[idx]);
        dfs(idx + 1, nums, path, res);

        path.pop_back();

        dfs(idx + 1, nums, path, res);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
       vector<vector<int>> res;
       vector<int> path;

       dfs(0, nums, path, res);
       return res; 
    }
};