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
        vector<ll> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        map<ll,int> l,f;
        int le=0,st=0;
        ll ans=0;
        for(int j=0;j<n;j++){
            ans+=f[a[j]];
            if(l.count(a[j]))
                le=max(le,l[a[j]]);
            int nu=max(0,le);
            while(st<nu){
                f[a[st]]--;
                st++;
            }
            f[a[j]]++;
            l[a[j]]=j;
        }
        cout<<ans<<endl;
    }
}