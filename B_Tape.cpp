#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,m,k;
    cin>>n>>m>>k;
    ll ans=k;
    vector<ll> b(n);
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    priority_queue<ll,vector<ll>,greater<ll>> pq;   
    for(int i=1;i<n;i++){
        pq.push(b[i]-b[i-1]);
    }
    ll cnt=n-k;
    while(cnt){
        ans+=pq.top();
        pq.pop();
        cnt--;
    }
    cout<<ans<<endl;
}