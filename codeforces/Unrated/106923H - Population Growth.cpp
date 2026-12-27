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
        vll v(n+1);
        forn(i,n+1) cin>>v[i];
        ll ans=-1,idx=-1;
        forn(i,n){
            if(v[i+1]>v[i] && v[i+1]-v[i]>ans){
                ans=v[i+1]-v[i];
                idx=i+1;
            }
        }
        cout<<(ans==-1?-1:idx+2000)<<endl;
    }

    return 0;
}