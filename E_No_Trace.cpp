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
        map<pair<ll,ll>,ll> mp;
        ll sw=0,d=0;
        mp[{0,0}]++;
        for(int i=0;i<n;i++){
            char ch;
            cin>>ch;
            if(ch=='T'){
                ll x;
                cin>>x;
                d+=x;
            }
            else{
                sw^=1;
                d=-d;
            }
            mp[{sw,d}]++;
        }
        ll an=0;
        for(auto it=mp.begin();it!=mp.end();it++){
            ll el=it->second;
            an+=(el*(el-1))/2;
        }
        cout<<an<<endl;
    }
}