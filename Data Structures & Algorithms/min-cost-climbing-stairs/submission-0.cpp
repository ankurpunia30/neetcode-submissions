class Solution {
    vector<int>dp;
public:
    int climb(int n, vector<int>& cost) {
        if (n == 0 || n == 1) return 0;

        if(dp[n]!=-1)return dp[n];
        return dp[n]= min(
            climb(n - 1, cost) + cost[n - 1],
            climb(n - 2, cost) + cost[n - 2]
        );
    }

    int minCostClimbingStairs(vector<int>& cost) {
        dp.resize(cost.size()+1,-1);
        return climb(cost.size(), cost);
    }
};