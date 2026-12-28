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
        vector<ll> a(n+1);
        for(int i=1;i<=n;i++) cin>>a[i];
        vector<int> v(n+1);
        for(int i=1;i<=n;i++){
            if(i%2==0) v[a[i]]=0;
            else v[a[i]]=1;
        }
        int fl=0;
        int l=1,r=n;
        for(int i=1;i<=n;i++){
            if(v[i]==0){
                if(l%2==0) l++;
                else if(r%2==0) r--;
                else{
                    fl=1;
                    break;
                }
            }
            else{
                if(l%2==1) l++;
                else if(r%2==1) r--;
                else{
                    fl=1;
                    break;
                }
            }
        }
        if(fl) cout<<"NO\n";
        else cout<<"YES\n";
    }
}