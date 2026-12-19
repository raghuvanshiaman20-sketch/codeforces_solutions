#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b) cout<<-1<<endl;
        else{
            ll el=max(a,b);
            for(ll i=1;i*i<=max(a,b);i++){
                if(__gcd(a,i)!=__gcd(b,i)) el=min(el,i);
                if(a%i==0){
                    if(__gcd(a,a/i)!=__gcd(b,a/i)) el=min(el,a/i);
                }
                if(b%i==0){
                    if(__gcd(a,b/i)!=__gcd(b,b/i)) el=min(el,b/i);
                }
            }
            cout<<el<<endl;
        }
    }
}