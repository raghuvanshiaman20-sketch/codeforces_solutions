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
        int n;
        cin>>n;
        vector<ll> a(n+1);
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        vector<vector<ll>> dp(n+1,vector<ll>(2));
        dp[2][0]=abs(a[1]-a[2]);
        dp[2][1]=abs(a[2]-a[1]);
        for(int i=3;i<=n;i++){
            dp[i][0]=min(dp[i-1][0]+abs(a[i]-a[i-1]),dp[i-1][1]+abs(a[i]-a[i-2]));
            dp[i][1]=dp[i-2][0]+abs(a[i]-a[i-1])+abs(a[i]-a[i-2]);
            if(i>=4) dp[i][1]=min(dp[i][1],dp[i-2][1]+abs(a[i]-a[i-1])+abs(a[i]-a[i-3]));
        }
        cout<<min(dp[n][0],dp[n][1])<<endl;
    }
}