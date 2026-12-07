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
        ll x,k;
        cin>>x>>k;
        ll y=k/2;
        ll mi=y*3;
        ll mx=y*5;
        if(k%2==1){
            mi++;
            mx+=3;
        }
        if(x>=mi&&x<=mx) cout<<"YES\n";
        else cout<<"NO\n";
    }
}