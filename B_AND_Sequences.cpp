#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=1e9+7;
ll fact(ll n){
    ll a=1;
    if(n==0) return 1;
    while(n>0){
        a*=(n%m);
        a%=m;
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
        int n;
        cin>>n;
        vector<ll> a(n);
        int dif=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(i>0&&a[i]!=a[i-1]) dif=1;
        }
        if(dif==0) cout<<fact(n)<<endl;
        else{
            ll el=a[0];
            for(int i=1;i<n;i++){
                el=el&a[i];
            }
            int oc=0;
            for(int i=0;i<n;i++){
                if(el==a[i]) oc++;
            }
            if(oc<2) cout<<0<<endl;
            else{
                cout<<((fact(n-2)%m*(oc)%m)%m*(oc-1)%m)%m<<endl;
            }
        }
    }
}