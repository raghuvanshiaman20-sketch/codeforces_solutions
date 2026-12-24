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
        int n,k,q;
        cin>>n>>k>>q;
        vector<int> a(n+1),c(n+1,-1);
        for(int i=0;i<q;i++){
            int op,l,r;
            cin>>op>>l>>r;
            for(int j=l;j<=r;j++){
                if(c[j]==op) continue;
                else if(c[j]==-1) c[j]=op;
                else c[j]=3;
            }
        }
        int st=0;
        for(int i=1;i<=n;i++){
            if(c[i]==-1||c[i]==3) cout<<k+1<<" ";
            else if(c[i]==1) cout<<k<<" ";
            else{
                cout<<st%k<<" ";
                st++;
            }
        }
        cout<<endl;
    }
}