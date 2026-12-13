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
        ll x;
        cin>>n>>x;
        vector<ll> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int fl=0;
        string s="-";
        for(int i=1;i<n;i++){
            if(v[i]>=v[i-1]){
                s+='-';
                continue;
            }
            else if(max(v[i]+x,v[i]*x)>=v[i-1]){
                if(min(v[i]+x,v[i]*x)>=v[i-1]){
                    if(v[i]+x>=v[i]*x){
                        s+='*';
                        v[i]*=x;
                    }
                    else{
                        s+='+';
                        v[i]+=x;
                    }
                }
                else{
                    if(v[i]+x>=v[i]*x){
                        s+='+';
                        v[i]+=x;
                    }
                    else{
                        s+='*';
                        v[i]*=x;
                    }
                }
            }
            else{
                fl=1;
                break;
            }
        }
        if(fl) cout<<-1<<endl;
        else cout<<s<<endl;
    }
}