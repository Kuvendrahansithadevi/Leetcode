class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto &s:arr){
            mp[s]++;
        }
        vector<string>v;
        for(auto &s:arr){
            if(mp[s]== 1) v.push_back(s);
        }
        if(k<=v.size()) return v[k-1];
        return "";
    }
};