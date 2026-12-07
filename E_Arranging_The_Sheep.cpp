#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=998244353;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        vector<int> dp_f(n+1),dp_b(n+1);
        for(int i=0;i<n;i++){
            dp_f[i+1]=dp_f[i];
            if(s[i]=='*'){
                dp_f[i+1]++;
            }
        }
        ll mv=0;
        for(int i=0;i<n;i++){
            if(s[i]=='.'){
                mv+=min(dp_f[n]-dp_f[i+1],dp_f[i+1]);
            }
        }
        cout<<mv<<endl;
    }
}