#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define pii pair<int, int>
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define forn(i,e) for(ll i=0;i<e;i++)
#define forsn(i,s,e) for(ll i=s;i<e;i++)
#define rforn(i,s) for(ll i=s;i>=0;i--)
#define vll vector<long long>
#define CIGARETTES ios_base::sync_with_stdio(false);
#define AFTER cin.tie(0);
#define SEX cout.tie(0);

const int INF = 1e9;
const ll INFLL = 1e18;
const int MOD = 1e9 + 7;

int main() {

    CIGARETTES AFTER SEX

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vll x(n),y(n);
        forn(i,n) cin>>x[i];
        forn(i,n) cin>>y[i];
        vector<vector<ll>>dp(n+1,vector<ll>(2,0));
        for(int i=n-1;i>=0;i--){
            dp[i][0]=max(x[i]-y[i]+dp[i+1][0],dp[i+1][1]);
            dp[i][1]=min(y[i]-x[i]+dp[i+1][1],dp[i+1][0]);
        }
        if(dp[0][0]>0) cout<<"Sunny"<<endl;
        else if(dp[0][0]<0) cout<<"Aubrey"<<endl;
        else cout<<"Draw"<<endl;
    }

    return 0;
}