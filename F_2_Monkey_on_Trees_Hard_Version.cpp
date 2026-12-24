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
        int n,k;
        cin>>n>>k;
        vector<pair<ll,ll>> tr(n);
        vector<ll> val(n);
        for(int i=0;i<n;i++){
            cin>>tr[i].first>>tr[i].second;
            val[i]=tr[i].first+tr[i].second;
        }
        ll an=val[n-1]-val[0];
        if(an<=1){
            cout<<max(0ll,an)<<endl;
            continue;
        }
        if(an>=n){
            cout<<-1<<endl;
            continue;
        }
        vector<ll> cnt(an,INT_MAX);
        cnt[0]=0;
        for(int i=1;i<n;i++) val[i]-=val[0];
        for(int i=1;i<n-1;i++){
            if(val[i]>0&&val[i]<an){
                cnt[val[i]]=min(cnt[val[i]],cnt[val[i]-1]);
                if(cnt[val[i]-1]!=INT_MAX)
                    cnt[val[i]-1]++;
            }
        }
        int fl=0;
        for(int i=0;i<an-1;i++){
            if(cnt[i]<=k) fl=1;
        }
        if(fl) cout<<-1<<endl;
        else cout<<an<<endl;
    }
}