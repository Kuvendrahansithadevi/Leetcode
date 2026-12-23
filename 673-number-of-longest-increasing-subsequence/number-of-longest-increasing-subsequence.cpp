class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,1);
        vector<int>count(n,1);
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++) {
                int not_pick=dp[i];
                int pick=0;
                if(nums[j]<nums[i])
                    pick=dp[j]+1;
                if(pick>not_pick){
                    dp[i]=pick;
                    count[i]=count[j];
                }
                else if(pick==not_pick && pick!=0) {
                    count[i]+=count[j];
                }
            }
        }
        int maxi=*max_element(dp.begin(),dp.end());
        int ans=0;
        for(int i=0;i<n;i++){
            if(dp[i]==maxi)
                ans+=count[i];
        }
        return ans;
    }
};