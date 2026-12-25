#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=1e9+7;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<pair<int,string>> adj(n);
        vector<int> ex(m,0);
        for(int i=0;i<n;i++){
            adj[i].first=0;
            cin>>adj[i].second;
            for(int j=0;j<m;j++){
                if(adj[i].second[j]=='#') adj[i].first++;
            }
        }
        sort(adj.begin(),adj.end());
        reverse(adj.begin(),adj.end());
        int fl=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(adj[i].second[j]=='#'){
                    if(ex[j]==-1) fl=1;
                }
                if(adj[i].second[j]=='.'){
                    ex[j]=-1;
                }
            }
        }
        if(fl) cout<<"NO\n";
        else cout<<"YES\n";
    }
}