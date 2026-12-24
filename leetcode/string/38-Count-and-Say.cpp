class Solution {
public:
    string countAndSay(int n) {
        if(n==1) return "1";
        vector<string>v(n+1);
        v[1]="1";
        for(int i=2;i<=n;i++){
            string prev=v[i-1];
            string cur="";
            int c=1;
            int j=1;
            while(j<prev.size()){
                if(prev[j]==prev[j-1]){
                    c++;
                }else{
                    cur+=to_string(c);
                    cur+=prev[j-1];
                    c=1;
                }
                j++;
            }
            cur+=to_string(c);
            cur+=prev[prev.size()-1];
            v[i]=cur;
        }
        return v[n]; 
    }
};