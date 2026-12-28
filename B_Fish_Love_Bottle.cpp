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
        ll n,m,l1,r1,l2,r2;
        cin>>n>>m>>l1>>r1>>l2>>r2;
        ll fg=l2-l1-1;
        ll cg=l1-l2-1;
        int fl=0;
        if(fg>cg){
            if(n>=l1+1) fl=1;
        }
        else if(fg<cg){
            if(n>=l1+1&&(m+l1<l2+1)) fl=1;
        }
        else{
           ll fm=max(0ll,n-l1);
           ll cm=max(0ll,m+l1-l2);
           if((fm>cm||m+l1<l2+1)&&(n>=l1+1)) fl=1;
        }
        if(fl) cout<<"Fish\n";
        else cout<<"Cat\n";
    }
}