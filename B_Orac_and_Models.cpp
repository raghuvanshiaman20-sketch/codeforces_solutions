#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> v(n+1);
        for(int i=1;i<=n;i++) cin>>v[i];
        vector<ll> dp(n+1,1);
        for(int i=1;i<n;i++){
            for(int k=2;k*i<=n;k++){
                if(v[k*i]>v[i]){
                    dp[k*i]=max(dp[k*i],dp[i]+1);
                }
            }
        }
        cout<<*max_element(dp.begin(),dp.end())<<endl;
    }
}