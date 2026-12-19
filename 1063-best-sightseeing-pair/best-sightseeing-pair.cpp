class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int maxi=values[0];
        int ans=0;
        for(int i=1;i<values.size();i++){
            int score=maxi+values[i]-i;
            ans=max(ans,score);
            maxi=max(maxi,values[i]+i);
        }
        return ans;
    }
};