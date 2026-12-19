#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<pair<int,int>> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i].first;
        v[i].first-=i;
        v[i].second=i;
    }
    sort(v.begin(),v.end());
    ll a=0,s=v[0].first+v[0].second;
    for(int i=1;i<n;i++){
        if(v[i-1].first==v[i].first){
            s+=v[i].first+v[i].second;
        }
        else{
            a=max(s,a);
            s=v[i].first+v[i].second;
        }
    }
    a=max(s,a);
    cout<<a<<endl;
}