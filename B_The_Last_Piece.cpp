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
        string s;
        cin>>s;
        int n=s.length();
        if(s[n-1]=='L'){
            cout<<-1<<endl;
            continue;
        }
        ll l=1;
        for(int i=n-1;i>=0;i--){
            if(s[i]=='S'){
                l*=2;
            }
            l++;
        }
        cout<<l<<endl;
    }
}