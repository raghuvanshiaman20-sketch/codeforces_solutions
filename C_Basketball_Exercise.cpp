#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<ll> h1(n+1),h2(n+1),dp1(n+1),dp2(n+1);
    for(int i=1;i<=n;i++){
        cin>>h1[i];
    }
    for(int i=1;i<=n;i++){
        cin>>h2[i];
    }
    dp1[0]=0,dp2[0]=0;
    dp1[1]=h1[1],dp2[1]=h2[1];
    for(int i=2;i<=n;i++){
        dp1[i]=max({dp2[i-1]+h1[i],dp1[i-2]+h1[i],dp2[i-2]+h1[i]});
        dp2[i]=max({dp1[i-1]+h2[i],dp2[i-2]+h2[i],dp1[i-2]+h2[i]});
    }
    cout<<max(dp1[n],dp2[n])<<endl;
}