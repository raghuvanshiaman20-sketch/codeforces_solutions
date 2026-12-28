#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll mod=998244353;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
        vector<ll> v(n);
        for(int i=0;i<n;i++) cin>>v[i];
        ll an=1;
        for(ll i=1;i<n;i++){
            if(v[i]!=m){
                ll p=min(i+1,m-v[i]+1);
                an*=(p%mod);
                an%=mod;
            }
        }
        cout<<an<<endl;
    }
}