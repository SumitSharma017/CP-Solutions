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
        vector<int>x(n),y(n);
        forn(i,n) cin>>x[i]>>y[i];
        // x1<=x2 && y1<=y2
        int mx=0,my=0;
        forn(i,n){
            mx=max(mx,x[i]);
            my=max(my,y[i]);
        }
        vector<vector<ll>>w(mx+1,vector<ll>(my+1,0));
        forn(i,n) w[x[i]][y[i]]++;
        forsn(i,1,mx+1) forsn(j,1,my+1) w[i][j]+=max({w[i-1][j],w[i][j-1],w[i-1][j-1]});
        cout<<w[mx][my]<<endl;
    }

    return 0;
}