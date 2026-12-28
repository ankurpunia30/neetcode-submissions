class Solution {
    vector<int> dp;

public:
    int robbing(int position, int start, vector<int>& nums) {
        if (position < start) return 0;
        if (position == start) return nums[start];

        if (dp[position] != -1) return dp[position];

        int pick = nums[position] + robbing(position - 2, start, nums);
        int skip = robbing(position - 1, start, nums);

        return dp[position] = max(pick, skip);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();

        if (n == 0) return 0;
        if (n == 1) return nums[0];

        dp.assign(n, -1);
        int case1 = robbing(n - 2, 0, nums);

        dp.assign(n, -1);
        int case2 = robbing(n - 1, 1, nums);

        return max(case1, case2);
    }
};