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
        ll mx=1;
        for(int i=0;i<n;i++){
            cin>>a[i];
            mx=max(mx,a[i]);
        }
        if(mx==a[0]||mx==a[n-1]) cout<<mx-1<<endl;
        else cout<<mx-2<<endl;
    }
}