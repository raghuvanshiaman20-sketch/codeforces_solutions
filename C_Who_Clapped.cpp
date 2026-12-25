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
        vector<ll> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        int fl=0;
        for(int i=1;i<n;i++){
            if(abs(a[i]-a[i-1])>=2) fl=1;
        }
        if(fl) cout<<-1<<endl;
        else{
            vector<int> vis(n,-1);
            vis[0]=1;
            for(int i=1;i<n;i++){
                if(a[i-1]==a[i]||a[i-1]-a[i]==1) vis[i]=1;
                else vis[i]=0;
            }
            for(int i=n-2;i>=0;i--){
                if(vis[i]==0) continue;
                else{
                    if(a[i+1]==a[i]||a[i+1]-a[i]==1) vis[i]=1;
                    else vis[i]=0;
                }
            }
            int cnt=0;
            for(int i=0;i<n;i++){
                if(vis[i]) cnt++;
            }
            cout<<cnt<<endl;
        }
    }
}