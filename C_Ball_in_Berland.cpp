#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=1e9+7;
ll fact(ll n){
    ll a=1;
    if(n==0) return 1;
    while(n>0){
        a*=n;
        n--;
    }
    return a;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll a,b,k;
        cin>>a>>b>>k;
        ll ans=k*(k-1);
        vector<ll> f(a+1),s(b+1);
        for(int i=0;i<k;i++){
            ll el;
            cin>>el;
            f[el]++;
        }
        for(int i=0;i<k;i++){
            ll el;
            cin>>el;
            s[el]++;
        }
        for(int i=1;i<=a;i++){
            ans-=(f[i]*(f[i]-1));
        }
        for(int i=1;i<=b;i++){
            ans-=(s[i]*(s[i]-1));
        }
        cout<<ans/2<<endl;
    }
}