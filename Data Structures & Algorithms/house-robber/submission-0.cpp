class Solution {
    vector<int>dp;
public:
    int robbing(int position,vector<int>& nums){
        //if we are robbing one house then skip its left
        //if we are skipping one house then consider left one as option
        if(position<0)return 0;
        if(position==0)return nums[0];
        if(dp[position]!=-1)return dp[position];
        int pick=nums[position]+robbing(position-2,nums);
        int skip=robbing(position-1,nums);
        return dp[position]=max(pick,skip);
    }
    int rob(vector<int>& nums) {
        dp.resize(nums.size(),-1);
        return robbing(nums.size()-1,nums);
    }
};
