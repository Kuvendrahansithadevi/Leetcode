class Solution {
public:
    int solve(int ind,vector<int>& coins,int amount,vector<vector<int>>&dp){
        if(amount==0) return 1;
        if(ind==0){
            if(amount%coins[ind]==0) return 1;
            else return 0;
        }
        if(dp[ind][amount]!=-1) return dp[ind][amount];
        int not_pick=solve(ind-1,coins,amount,dp);
        int pick=0;
        if(amount>=coins[ind]) pick=solve(ind,coins,amount-coins[ind],dp);
        return dp[ind][amount]=pick+not_pick;
    }
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return solve(n-1,coins,amount,dp);
    }
};