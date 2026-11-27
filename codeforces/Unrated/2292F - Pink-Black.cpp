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
bool ans=false;
void dfs(int u,int l,vector<vector<pii>>& adj,vector<vector<int>>& vis, vector<pii>& to){
    vis[u][l]=1;
    for(auto it:adj[u]){
        if(it.se==l) {if(!vis[it.fi][it.se]) to.pb({it.fi,it.se});}
        else{
            if(vis[it.fi][it.se]==1) ans=true;
            else if(vis[it.fi][it.se]==0) dfs(it.fi,it.se,adj,vis,to);
        }
    }
    vis[u][l]=2;
}
int main() {

    CIGARETTES AFTER SEX

    int t;
    cin >> t;
    while (t--) {
        //blackpink ftw
        int n,m;
        cin>>n>>m;
        vector<vector<pii>> adj(n);
        forn(i,m){
            int u,v,c;
            cin>>u>>v>>c;
            u--;
            v--;
            c--;
            adj[u].pb({v,c});
            adj[v].pb({u,c});
        }
        vector<vector<int>>vis(n+1,vector<int>(2,0));
        int val=0;
        forn(i,n){
            if(!vis[i][0] && !vis[i][1]){
                ans=false;
                vector<pii>to={{i,0}};
                forn(j,to.size()) if(!vis[to[j].fi][to[j].se]) dfs(to[j].fi,to[j].se,adj,vis,to);
                if(ans) val++;
            }
        }
        cout<<val<<endl;


    }

    return 0;
}