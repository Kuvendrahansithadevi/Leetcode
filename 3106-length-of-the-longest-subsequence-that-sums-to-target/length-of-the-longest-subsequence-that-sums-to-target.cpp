class Solution {
public:
    int solve(int ind,int target,vector<int>& nums,vector<vector<int>>&dp){
        if(target==0) return 0;
        if(ind==0){
            if(target-nums[ind]==0) return 1;
            else return -1e9;
        }
        if(dp[ind][target]!=-1) return dp[ind][target];
        int not_pick=solve(ind-1,target,nums,dp);
        int pick=-1e9;
        if(target>=nums[ind]) pick=1+solve(ind-1,target-nums[ind],nums,dp);
        return dp[ind][target]=max(pick,not_pick);
    }
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
        int ans=solve(n-1,target,nums,dp);
        return (ans>0)? ans :-1;
    }
};