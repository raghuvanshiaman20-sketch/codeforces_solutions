#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll mod=998244353;
ll fact(ll n){
    if(n==0) return 1ll;
    else{
        ll p=1;
        while(n>0){
            p*=(n%mod);
            p%=mod;
            n--;
        }
        return p;
    }
}
ll power(ll a,ll b){
    ll res=1;
    while(b>0){
        if(b%2) res=res*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return res%mod;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        ll s=0;
        sort(a.begin(),a.end());
        vector<ll> pre(n);
        ll f=fact(n-1);
        for(int i=n-2;i>=0;i--) pre[i]=pre[i+1]+a[i+1];
        for(int i=0;i<n-1;i++){
            pre[i]-=(a[i]%mod*(n-i-1)%mod)%mod;
            s+=(pre[i]%mod)*((f*power(n-1-i,mod-2)%mod)%mod);
            s=(s%mod+mod)%mod;
        }
        cout<<s<<endl;
    }
}