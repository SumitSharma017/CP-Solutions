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

int sz[200005],del[200005];
void dfs(int u,int p,vector<vector<int>>&adj){
    sz[u]=1;
    for(auto it:adj[u]){
        if(it==p)continue;
        dfs(it,u,adj);
        sz[u]+=sz[it];
    }
}
bool dfs2(int u,int p,vector<vector<int>>&adj,vll &v){
    int sm=0;
    bool f=true;
    for(auto it:adj[u]){
        if(it!=p){
            f&=dfs2(it,u,adj,v);
            sm+=del[it];
        }
    }
    bool can=(p!=0 && v[u]<v[p] && f);
    del[u]=sm+(can==1);
    return can;
}
int others[200005];
void dfs3(int u,int p,vector<vector<int>>&adj,vll &v,int n){
    int sm=0;
    for(auto it:adj[u]) if(it!=p) sm+=del[it];
    int up=(p==0?0:others[u]);
    for(auto it:adj[u]){
        if(it!=p){
            bool can=(v[u]<v[it] && up+sm-del[it]==n-sz[it]-1);
            others[it]=(can?up+sm-del[it]+1:up+sm-del[it]);
            dfs3(it,u,adj,v,n);
        }
    }
}

int ans[200005];
void dfs4(int u,int p,vector<vector<int>>&adj,int n){
    int sm=(p==0?0:others[u]);
    for(auto it:adj[u]){
        if(it!=p){
            sm+=del[it];
            dfs4(it,u,adj,n);
        }
    }
    ans[u]=n-sm;
}
int main() {

    CIGARETTES AFTER SEX

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vll a(n+1);
        forsn(i,1,n+1)cin>>a[i];
        vector<vector<int>>adj(n+1);
        forn(i,n-1){
            int u,v;
            cin>>u>>v;
            adj[u].pb(v);
            adj[v].pb(u);
        }
        // reeroting dp
        dfs(1,0,adj);
        dfs2(1,0,adj,a);
        dfs3(1,0,adj,a,n);
        dfs4(1,0,adj,n);
        ans[0]=INT_MAX;
        sort(ans,ans+n+1);
        int val=0;
        int mn=ans[0];
        forn(i,n){
            if(ans[i]==mn) val++;
            else break; 
        }
        cout<<val<<endl;

    }

    return 0;
}