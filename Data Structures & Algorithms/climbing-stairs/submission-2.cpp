class Solution {
    vector<int>dp;
public:
    int climb(int n)
    {
        if(n==0)return 1;
        if(n<0)return 0;
        if(dp[n]!=-1)return dp[n];
        return dp[n]=climb(n-1)+climb(n-2);
    }
    int climbStairs(int n) {
        dp.resize(n+1,0);
        dp[0]=1;
        for(int i=1;i<=n;i++){
            if(i>1)dp[i]=dp[i-1]+dp[i-2];
            else dp[i]=dp[i-1];
        }
        return dp[n];

    }
};
