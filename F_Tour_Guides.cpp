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
        vector<ll> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        int cur=-1,st=-1;
        ll el=-1;
        int cnt=0;
        for(int i=0;i<n;i++){
            if(i>cur&&cur!=-1){
                cur=-1;
                cnt++;
            }
            if(cur==-1){
                cur=i+a[i]-1;
                el=a[i];
                st=i;
            }
            else{
                if(a[i]<el&&cur!=-1){
                    if(i-st+1>=a[i]){
                        cnt++;
                        cur=-1;
                    }
                    else{
                        cur=i+(a[i]-(i-st+1));
                        el=a[i];
                    }
                }
            }
        }
        if(cur==n-1) cnt++;
        cout<<cnt<<endl;
    }
}