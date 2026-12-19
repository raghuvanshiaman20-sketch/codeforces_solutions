#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        if(n%4==3) cout<<0<<endl;
        else if(n==1) cout<<1<<endl;
        else if(n==2) cout<<2<<endl;
        else if(n%4==0) cout<<1<<endl;
        else  cout<<2<<endl;
    }
}