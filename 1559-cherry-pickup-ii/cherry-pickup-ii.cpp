class Solution {
public:
    int solve(int i,int j1,int j2,vector<vector<int>>& a,vector<vector<vector<int>>>&dp){
        int n=a.size(),m=a[0].size();
        if(i<0 || j1<0 || j2<0 || i>=n || j1>=m || j2>=m) return INT_MIN;
        if(i==n-1){
            if(j1==j2) return a[i][j1];
            else return a[i][j1]+a[i][j2];
        }
        if(dp[i][j1][j2]!=-1) return dp[i][j1][j2];
        int maxi=0;
        for(int d1=-1;d1<=1;d1++){
            for(int d2=-1;d2<=1;d2++){
                if(j1==j2) maxi=max(maxi,a[i][j1]+solve(i+1,j1+d1,j2+d2,a,dp));
                else{
                    maxi=max(maxi,a[i][j1]+a[i][j2]+solve(i+1,j1+d1,j2+d2,a,dp)); 
                }
            }
        }
        return dp[i][j1][j2]=maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(m,vector<int>(m,-1)));
        return solve(0,0,grid[0].size()-1,grid,dp);
    }
};