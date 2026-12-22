#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=1e9+7;
ll po(ll el,ll x){
    ll ans=1;
    el%=m;
    while(x>0){
        if(x%2==1) ans=ans*el%m;
        el=el*el%m;
        x/=2;
    }
    return ans;
}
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
        sort(a.begin(),a.end());
        ll ans=a[n-1];
        if(n>=2){
            if(a[n-1]==a[n-2]) ans=1;
        }
        ans%=m;
        for(int i=n-2;i>=0;i--){
            if(a[i]==a[i+1]||(i>0&&a[i]==a[i-1])||a[i]==1) break;
            else{
                ans+=po(a[i]-1,n-i);
                ans%=m;
            }
        }
        cout<<ans<<endl;
    }
}