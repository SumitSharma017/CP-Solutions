class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        vector<int>d;
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                bool f=true;
                for(auto it : d){
                    if(it==s[i]-'0') {
                        f=false;
                        break;
                    }
                }
                if(f) d.push_back(s[i]-'0');
            } 
        }
        sort(d.rbegin(),d.rend());
        if(d.size()<2) return -1;
        else return d[1];
    }
};