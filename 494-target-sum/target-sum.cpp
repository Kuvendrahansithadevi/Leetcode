class Solution {
public:
    int solve(int ind,int target,vector<int>&nums,vector<vector<int>>&dp,int sum,int total){
        if(ind==0){
            int ans=0;
            if(sum-nums[ind]==target) ans++;
            if(sum+nums[ind]==target) ans++;
            return ans;
        }
        if(dp[ind][sum+total]!=-1) return dp[ind][sum+total];
        int add=solve(ind-1,target,nums,dp,sum+nums[ind],total);
        int sub=solve(ind-1,target,nums,dp,sum-nums[ind],total);
        return dp[ind][sum+total]=add+sub;
    }
    int findTargetSumWays(vector<int>& nums, int target){
        int n=nums.size();
        int total=accumulate(nums.begin(),nums.end(),0);
        if(abs(target)>total) return 0;
        vector<vector<int>>dp(n,vector<int>((2*total+1),-1));
        return solve(n-1,target,nums,dp,0,total);
    }
};