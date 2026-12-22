class Solution {
public:
    int minDeletion(string s, int k) {
       map<char,int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        vector<int>v;
        for(auto it:mp){
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());
        int ans=0;
        int d=v.size()-k;
        for(int i=0;i<d;i++){
            ans+=v[i];
        }
        return ans;
    }
};