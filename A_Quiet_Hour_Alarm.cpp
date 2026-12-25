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
        ll a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        ll cur=a;
        ll ty=1;
        if(l<=a&&a<=r) cur=r+1;
        while(ty!=k){
            cur+=d;
            ty++;
            if(l<=cur&&cur<=r) cur=r+1;
        }
        cout<<cur<<endl;
    }
}