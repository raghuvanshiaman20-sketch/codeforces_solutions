#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        ll ans=0;
        ll p=1;
        for(int i=1;i<=60;i++){
            p*=2;
            ll contri=0;
            contri+=(n/p)*2;
            if((n%p)*2>=p) contri++;
            if(contri==0) break;
            ans+=contri;
        }
        cout<<ans<<endl;
    }
}