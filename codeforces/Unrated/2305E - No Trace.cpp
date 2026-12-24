#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define pii pair<ll, ll>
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
        ll ans=0;
        map<pii,int>mp;
        mp[{0,0}]=1;
        ll a=0,b=100;
        // to make it general mp of diff and swaps??
        bool odd=false;
        forn(i,n){
            char s;
            cin>>s;
            if(s=='T'){
                int x;
                cin>>x;
                a+=x;
            }else{
                odd=!odd;
                a=-a;
            }
            ans+=mp[{odd,a}];
            mp[{odd,a}]+=1;
        }
        cout<<ans<<endl;
    }

    return 0;
}