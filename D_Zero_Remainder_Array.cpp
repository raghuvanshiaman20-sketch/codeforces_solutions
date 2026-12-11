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
        ll k;
        cin>>n>>k;
        vector<ll> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
            a[i]%=k;
            if(a[i]!=0){
                a[i]=k-a[i];
            }
        }
        sort(a.begin(),a.end());
        if(a[n-1]==0){
            cout<<0<<endl;
            continue;
        }
        ll cnt=1,el=a[0],fre=1;
        for(int i=1;i<n;i++){
            if(a[i]==0) continue;
            if(a[i]==a[i-1]){
                cnt++;
            }
            else{
                if(cnt>=fre){
                    fre=cnt;
                    el=a[i-1];
                }
                cnt=1;
            }
        }
        if(cnt>=fre){
            fre=cnt;
            el=a[n-1];
        }
        cout<<el+1+k*(fre-1)<<endl;
    }
}