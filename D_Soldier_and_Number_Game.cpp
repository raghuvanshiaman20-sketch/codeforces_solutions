#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=1e9+7;
vector<ll> di(5000005),pre(5000005),cnt(5000005);
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    di[1]=1;
    for(int i=2;i<=5000000;i++){
        if(di[i]==0){
            for(int j=i;j<=5000000;j+=i){
                di[j]=i;
            }
        }
    }
    for(int i=2;i<=5000000;i++){
        cnt[i]=cnt[i/di[i]]+1;
        pre[i]=pre[i-1]+cnt[i];
    }
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        cout<<pre[a]-pre[b]<<endl;
    }
}