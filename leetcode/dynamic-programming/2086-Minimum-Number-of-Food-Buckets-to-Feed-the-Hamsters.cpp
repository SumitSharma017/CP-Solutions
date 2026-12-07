class Solution {
public:
    int minimumBuckets(string s) {
        if(s.size()==1) return (s[0]=='.'?0:-1);
        if(s[0]==s[1] && s[0]=='H') return -1;
        for(int i=1;i<s.size()-1;i++) if(s[i]==s[i-1] && s[i]==s[i+1] && s[i]=='H') return -1;
        if(s[s.size()-1]==s[s.size()-2] && s[s.size()-1]=='H') return -1;

        int ans=0;
        vector<int>d(s.size(),0);
        for(int i=0;i<s.size();i++) if(s[i]=='H') ans++;
        for(int i=1;i<s.size()-1;i++) {
            if(s[i]=='.' && s[i-1]=='H' && s[i+1]=='H' && d[i-1]==0) {
                ans--;
                d[i+1]=1;
            }
        }
        return ans;
    }
};