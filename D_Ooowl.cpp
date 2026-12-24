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
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        vector<ll> pre(n+1);
        vector<ll> exi(n);
        for(int i=0;i<n;i++){
            pre[i+1]=pre[i];
            if(s[i]=='o') pre[i+1]++;
        }
        for(int i=n-1;i>=0;i--){
            if(i==n-1){
                if(s[i]=='l'){
                    exi[i]=1;
                }
            }
            else{
                exi[i]=exi[i+1];
                if(s[i]=='l') exi[i]=1;
            }
        }
        ll ans=0;
        for(int i=1;i<n-1;i++){
            int c=0;
            if(s[i]!='w') c++;
            if(exi[i+1]==0) c++;
            if(c<=k){
                ll cnt=min((ll)i,pre[i]+k-c);
                if(cnt>=1) ans=max(ans,cnt+2);
            }
        }
        cout<<ans<<endl;
    }
}