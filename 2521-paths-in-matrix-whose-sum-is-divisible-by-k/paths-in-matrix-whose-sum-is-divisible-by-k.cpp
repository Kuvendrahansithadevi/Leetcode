class Solution {
public:
    int mod=1e9+7;
    int solve(int i,int j,int rem,vector<vector<int>>& grid,int k,vector<vector<vector<int>>>&dp){
        if(i<0 || j<0){
            return 0;
        }
        rem=(rem+grid[i][j])%k;
        if(i==0 && j==0 && rem==0){
            return 1;
        }
        if(dp[i][j][rem] != -1) return dp[i][j][rem];
        int up=solve(i-1,j,rem,grid,k,dp);
        int left=solve(i,j-1,rem,grid,k,dp);
        return dp[i][j][rem]=(up+left)%mod;
    }
    int numberOfPaths(vector<vector<int>>& grid, int k) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(m,vector<int>(k,-1)));
        return solve(n-1,m-1,0,grid,k,dp);
    }
};