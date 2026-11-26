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
        int n;
        cin>>n;
        vector<ll> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]%10==5) a[i]+=5;
            else if(a[i]%10==0) continue;
            else{
                while(a[i]%10!=6){
                    a[i]+=(a[i]%10);
                }
            }
        }
        sort(a.begin(),a.end());
        int fl=0;
        for(int i=1;i<n;i++){
            if(a[i]!=a[i-1]){
                if(a[i]%10==0||(a[i]-a[i-1])%20!=0){
                    fl=1;
                    break;
                }
            }
        }
        if(fl) cout<<"NO\n";
        else cout<<"YES\n";
    }
}