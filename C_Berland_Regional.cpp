#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=998244353;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        ll s=0;
        vector<pair<int,ll>> u(n);
        vector<ll> ans(n+1);
        for(int i=0;i<n;i++){
            cin>>u[i].first;
        }
        for(int i=0;i<n;i++){
            cin>>u[i].second;
        }
        sort(u.begin(),u.end());
        for(int l=0;l<n;){
            int r=l;
            while(r<n&&u[r].first==u[l].first) r++;
            int cnt=r-l;
            vector<ll> pre(cnt+1,0);
            for(int j=1;j<=cnt;j++){
                pre[j]=pre[j-1]+u[l+j-1].second;
            }
            for(int i=1;i<=cnt;i++){
                ans[i]+=(pre[cnt]-pre[cnt%i]);
            }
            l=r;
        }
        for(int i=1;i<=n;i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
}