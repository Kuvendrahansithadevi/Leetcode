class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size(),m=matrix[0].size();
        vector<vector<int>>dp(n,vector<int>(m,INT_MAX));
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<m;j++){
                if(i==n-1) dp[i][j]=matrix[i][j];
                else{
                    int down=dp[i+1][j];
                    int right_down=INT_MAX;
                    int left_down=INT_MAX;
                    if(j>0) right_down=dp[i+1][j-1];
                    if(j<m-1) left_down=dp[i+1][j+1];
                    dp[i][j]=matrix[i][j]+min(down,min(right_down,left_down));
                }
            }
        }
        int ans=INT_MAX;
        for(int k=0;k<m;k++){
            ans=min(ans,dp[0][k]);
        }
        return ans;
    }
};