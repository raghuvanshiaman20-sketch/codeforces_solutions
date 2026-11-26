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
        int n,m;
        cin>>n>>m;
        vector<int> dp(n+1,n+1);
        for(int i=0;i<m;i++){
            int x,y;
            cin>>x>>y;
            if(x>y){
                dp[y]=min(dp[y],x);
            }
            else{
                dp[x]=min(dp[x],y);
            }
        }
        if(m==0){
            cout<<(1LL*n*(n+1))/2<<endl;
            continue;
        }
        int e=n+1;
        for(int i=n;i>0;i--){
            e=min(e,dp[i]);
            if(dp[i]>e) dp[i]=e;
        }
        ll an=n;
        for(int i=1;i<=n;i++){
            ll d=dp[i]-i;
            d--;
            if(d<=0) continue;
            an+=d;
        }
        cout<<an<<endl;
    }
}