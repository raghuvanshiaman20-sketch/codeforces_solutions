#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=1e9+7;
ll po(ll el){
    ll x=1;
    while(el%x==0){
        x<<=1;
    }
    return x>>1;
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
        map<ll,ll> mp;
        for(int i=0;i<n;i++){
            cin>>a[i];
            mp[a[i]]++;
        }
        ll mv=0;
        for(auto it=mp.begin();it!=mp.end();it++){
            ll cnt=it->second;
            ll el=it-> first;
            if(el==(1ll<<30)){
                mv+=(cnt*(cnt-1))/2;
                break;
            }
            if(cnt>1){
                ll nu=el+po(el);
                mv+=(cnt-1);
                mp[nu]+=cnt-1;
            }
        }
        cout<<mv<<endl;
    }
}