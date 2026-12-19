#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        if(k>n+1) cout<<"NO\n";
        else{
            vector<ll> a(k);
            for(int i=k-1;i>0;i--){
                a[i]=(1ll<<n)|(1ll<<n-1);
                n--;
            }
            a[0]=1ll<<n;
            cout<<"YES\n";
            cout<<k<<endl;
            for(int i=0;i<k;i++) cout<<a[i]<<" ";
            cout<<endl;
        }
    }
}