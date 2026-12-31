
class Solution {
    vector<vector<int>> dp;

public:
    int find(int target, int ind, vector<int>& coins) {

        if (target == 0) return 0;

        if (ind < 0 || target < 0) return INT_MAX;

        if (dp[ind][target] != -1)
            return dp[ind][target];

        int take = INT_MAX;

        if (coins[ind] <= target) {
            int res = find(target - coins[ind], ind, coins);

            if (res != INT_MAX) {
                take = 1 + res;
            }
        }

        int nottake = find(target, ind - 1, coins);

        return dp[ind][target] = min(take, nottake);
    }

    int coinChange(vector<int>& coins, int amount) {

        int n = coins.size();

        dp.assign(n, vector<int>(amount + 1, -1));

        int ans = find(amount, n - 1, coins);

        return ans == INT_MAX ? -1 : ans;
    }
};
