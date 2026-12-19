#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll n;
        ll m;
        cin>>n>>m;
        vector<ll> a(n);
        ll s=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            s+=a[i];
        }
        if(n==1||m==1){
            cout<<s<<endl;
            continue;
        }
        ll g=__gcd(n-1,m),x=(m-1)*n;
        ll fl=0;
        while(!fl){
            if(x%g==s%g) fl=1;
            else x--;
        }
        cout<<x<<endl;
    }
}