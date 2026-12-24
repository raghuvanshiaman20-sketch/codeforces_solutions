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
        int n;
        cin>>n;
        vector<pair<ll,ll>> tr(n);
        vector<ll> val(n);
        for(int i=0;i<n;i++){
            cin>>tr[i].first>>tr[i].second;
            val[i]=tr[i].first+tr[i].second;
        }
        vector<int> vis(n);
        ll va=val[n-1]-1;
        for(int i=n-1;i>=0;i--){
            if(va<=val[i]){
                vis[i]=1;
                va=min(va,val[i]-1);
            }
        }
        if(vis[0]==1) cout<<max(val[n-1]-val[0],0ll)<<endl;
        else cout<<-1<<endl;
    }
}