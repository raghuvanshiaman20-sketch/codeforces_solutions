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
        vector<ll> a(n+1);
        vector<ll> pre(n+1),suf(n+2);
        vector<ll> b(n+1),c(n+1);
        for(int i=1;i<=n;i++) cin>>a[i];
        int li=1;
        for(int i=1;i<n;i++){
            b[i]=abs(a[i]-a[i+1]);
            c[i]=b[i];
            pre[i]=max(pre[i-1],b[i]);
            if(b[i]>b[li]) li=i;
        }
        for(int i=n-1;i>=1;i--){
            suf[i]=max(suf[i+1],b[i]);
        }
        ll an=pre[n-1];
        ll l=li+1;
        ll mx=0;
        for(int r=l;r<=n;r++){
            if(r>l) mx=max(mx,c[r-1]);
            ll ans=max(pre[l-2],suf[r+1]);
            ans=max(ans,2*mx);
            ans=max(ans,abs(a[l-1]-2*a[r]));
            if(r<n) ans=max(ans,abs(2*a[l]-a[r+1]));
            an=min(an,ans);
        }
        ll r=li;
        mx=0;
        for(int l=r;l>=1;l--){
            if(l<r) mx=max(mx,c[l]);
            ll ans=max(pre[max(0,l-2)],suf[r+1]);
            ans=max(ans,2*mx);
            ans=max(ans,abs(2*a[l]-a[r+1]));
            if(l>1) ans=max(ans,abs(a[l-1]-2*a[r]));
            an=min(an,ans);
        }
        cout<<an<<endl;
    }
}