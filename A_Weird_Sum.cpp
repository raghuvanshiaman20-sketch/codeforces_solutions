#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m=998244353;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    vector<vector<int>> arr(n+1,vector<int>(m+1,0));
    int mx=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>arr[i][j];
            mx=max(mx,arr[i][j]);
        }
    }
    vector<vector<int>> rows(mx+1);
    vector<vector<int>> cols(mx+1);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            rows[arr[i][j]].push_back(i);
            cols[arr[i][j]].push_back(j);
        }
    }
    ll s=0;
    for(int i=1;i<=mx;i++){
        sort(rows[i].begin(),rows[i].end());
        int k=rows[i].size();
        int x=k-1;
        for(int j=k-1;j>=0;j--){
            s+=1ll*rows[i][j]*(x);
            x--;
        }
        x=k-1;
        for(int j=0;j<k;j++){
            s-=1ll*rows[i][j]*(x);
            x--;
        }
    }
    for(int i=1;i<=mx;i++){
        sort(cols[i].begin(),cols[i].end());
        int k=cols[i].size();
        int x=k-1;
        for(int j=k-1;j>=0;j--){
            s+=1ll*cols[i][j]*(x);
            x--;
        }
        x=k-1;
        for(int j=0;j<k;j++){
            s-=1ll*cols[i][j]*(x);
            x--;
        }
    }
    cout<<s<<endl;
}