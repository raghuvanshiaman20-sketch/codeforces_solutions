#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=1e9+7;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,k;
    cin>>n>>k;
    vector<vector<int>> fact(n+1);
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j+=i){
            fact[j].push_back(i);
        }
    }
    vector<vector<ll>> dp(k+1,vector<ll>(n+1,0));
    for(int i=1;i<=n;i++){
        dp[1][i]=1;
    }
    for(int i=2;i<=k;i++){
        for(int j=1;j<=n;j++){
          for(auto it:fact[j]){
            dp[i][j]+=(dp[i-1][it]%m);
            dp[i][j]%=m;
          }
        }
    }
    ll a=0;
    for(int i=1;i<=n;i++){
        a+=(dp[k][i]%m);
        a%=m;
    }
    cout<<a<<endl;
}