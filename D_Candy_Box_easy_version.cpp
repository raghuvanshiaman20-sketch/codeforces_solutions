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
        vector<ll> f(n+1);
        for(int i=0;i<n;i++){
            ll el;
            cin>>el;
            f[el]++;
        }
        sort(f.begin(),f.end());
        reverse(f.begin(),f.end());
        ll t=f[0], el=f[0];
        for(int i=1;i<=n;i++){
            if(el==0) break;
            if(f[i]>=el){
                t+=(el-1);
                el--;
            }
            else{
                t+=f[i];
                el=f[i];
            }
        }
        cout<<t<<endl;
    }
}