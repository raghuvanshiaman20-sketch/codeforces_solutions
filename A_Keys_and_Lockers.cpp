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
        vector<int> a(n);
        int ans=20;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]%3!=2) ans=min(ans,a[i]);
        }
        if(ans==20) cout<<-1<<endl;
        else cout<<ans<<endl;
    }
}