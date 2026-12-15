class Solution {
public:
    int solve(int ind1,int ind2,string &text1,string &text2,vector<vector<int>>&dp){
        if(ind1<0 || ind2<0) return 0;
        if(dp[ind1][ind2]!=-1) return dp[ind1][ind2];
        int match=0;
        if(text1[ind1]==text2[ind2]) return dp[ind1][ind2]=1+solve(ind1-1,ind2-1,text1,text2,dp);
        int not_match=max(solve(ind1-1,ind2,text1,text2,dp),solve(ind1,ind2-1,text1,text2,dp));
        return dp[ind1][ind2]=not_match;
    }
    int longestCommonSubsequence(string text1, string text2) {
        int x=text1.size(),y=text2.size();
        vector<vector<int>>dp(x,vector<int>(y,-1));
        return solve(x-1,y-1,text1,text2,dp);
    }
};