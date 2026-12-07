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
        ll x,y;
        cin>>n>>x>>y;
        vector<ll> a(n);
        int cnt=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            a[i]%=2;
            if(a[i]==1) cnt++;
        }
        x=x%2;
        if(x==1) cnt++;
        y%=2;
        if(y==1){
            if(cnt%2==1) cout<<"Alice\n";
            else cout<<"Bob\n";
        }
        else{
            if(cnt%2==0) cout<<"Alice\n";
            else cout<<"Bob\n";
        }
    }
}