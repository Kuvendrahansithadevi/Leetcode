class Solution {
public:
    int secondsToRemoveOccurrences(string s) {
        bool found=false;
        int cnt=0;
        while(1){
            found=false;
            for(int i=1;i<s.size();i++){
                if(s[i-1]=='0' && s[i]=='1'){
                    swap(s[i-1],s[i]);
                    found=true;
                    i++;
                }
            }
            if(found) cnt++;
            else break;
        }
        return cnt;
    }
};