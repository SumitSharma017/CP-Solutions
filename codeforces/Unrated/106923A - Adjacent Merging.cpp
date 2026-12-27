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
        vll a(n+1),pref(n+1,0);
        forsn(i,1,n+1){
            cin>>a[i];
            pref[i]=pref[i-1]+a[i];
        }
        vll dp(n+2,0);
        for(int len=2;len<=n;len++){
            vector<ll>ndp(n+2,0);
            for(int l=1;l+len-1<=n;l++){
                int r=l+len-1;
                ndp[l] = max(dp[l+1]+abs(a[l]-(pref[r]-pref[l])), dp[l]+abs(pref[r-1]-pref[l-1]-a[r]));
            }
            dp.swap(ndp);
        }
        cout<<dp[1]<<endl;
    }

    return 0;
}