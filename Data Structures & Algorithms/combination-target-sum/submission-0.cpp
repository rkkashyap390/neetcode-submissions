class Solution {
public:
    int n;
    vector<int> cur;
    vector<vector<int>> ans;

    void rec(int idx, int rem, vector<int>& nums, vector<int>& cur) {
        if(rem==0) {
            ans.push_back(cur);
            return;
        } else if(rem<0 || idx>=n) {
            return;
        }

        // take cur idx
        cur.push_back(nums[idx]);
        rec(idx, rem-nums[idx], nums, cur);
        cur.pop_back();

        // skip cur idx
        rec(idx+1, rem, nums, cur);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        n = nums.size();

        rec(0, target, nums, cur);

        return ans;
    }
};
