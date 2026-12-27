class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<priority_queue<int, vector<int>, greater<>>>v(26);
        for(int i=0;i<s.size();i++) v[s[i]-'a'].push(i);
        long long ans=0;
        for(int i=0;i<s.size();i++){
            int idx=v[t[i]-'a'].top();
            v[t[i]-'a'].pop();
            ans+=abs(idx-i);
        }
        return ans;
    }
};