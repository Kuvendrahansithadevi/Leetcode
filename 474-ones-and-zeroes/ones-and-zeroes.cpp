class Solution {
public:
    int solve(int i,vector<string>& s,int m,int n,vector<vector<vector<int>>>&dp){
        if(m==0 && n==0) return 0;
        if(i<0) return 0;
        if(dp[i][m][n]!=-1) return dp[i][m][n];
        int not_pick=solve(i-1,s,m,n,dp);
        int one_cnt=count(s[i].begin(),s[i].end(),'1');
        int zero_cnt=count(s[i].begin(),s[i].end(),'0');
        int pick=0;
        if(m>=zero_cnt && n>=one_cnt) pick=1+solve(i-1,s,m-zero_cnt,n-one_cnt,dp);
        return dp[i][m][n]=max(pick,not_pick);
    }
    int findMaxForm(vector<string>& strs, int m, int n) {
        int x=strs.size();
        vector<vector<vector<int>>>dp(x,vector<vector<int>>(m+1,vector<int>(n+1,-1)));
        return solve(x-1,strs,m,n,dp);
    }
};