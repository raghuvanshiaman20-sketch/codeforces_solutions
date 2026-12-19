#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        ll x;
        cin>>n>>x;
        vector<ll> a(n+1),mx(n+1),pre(n+1),qpre(n+1);
        for(int i=1;i<=n;i++){
            cin>>a[i];
            mx[i]=max(mx[i-1],a[i]);
            pre[i]=pre[i-1]+mx[i];
            qpre[i]=qpre[i-1]+max(mx[i],x);
        }
        for(int i=1;i<=n;i++){
            ll best=0;
            for(int p=0;p<=i;p++){
                ll cost=pre[p]+max(mx[p],x)+qpre[i]-qpre[p];
                best=max(best,cost);
            }
            cout<<best<<" ";
        }
        cout<<endl;
    }
}