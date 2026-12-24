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
        ll s;
        cin>>s;
        if(n*(n+1)>2*s){
            cout<<-1<<endl;
            continue;
        }
        vector<ll> a(n+1);
        for(int i=1;i<=n;i++){
            a[i]=i;
        }
        s-=((n*(n+1))/2);
        ll d=s/n;
        ll r=s%n;
        for(int i=1;i<=n;i++){
            a[i]+=d;
        }
        int l=n;
        while(r>0){
            a[l]++;
            l--;
            r--;
        }
        for(int i=1;i<=n;i++) cout<<a[i]<<" ";
        cout<<endl;
    }
}