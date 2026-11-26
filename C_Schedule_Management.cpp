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
        int n,m;
        cin>>n>>m;
        vector<int> a(m);
        for(int i=0;i<m;i++){
            cin>>a[i];
        }
        vector<int> b(n);
        for(int i=0;i<m;i++){
            b[--a[i]]++;
        }
        priority_queue<int> pq1;
        priority_queue<int,vector<int>,greater<int>> pq2;
        sort(b.begin(),b.end());
        for(int i=0;i<n;i++){
            pq1.push(b[i]);
            pq2.push(b[i]);
        }
        ll mx=pq1.top();
        pq1.pop();
        ll mi=pq2.top();
        pq2.pop();
        while(mx-mi>2){
            mx--;
            mi+=2;
            pq1.push(mx);
            pq2.push(mi);
            mx=pq1.top();
            pq1.pop();
            mi=pq2.top();
            pq2.pop();
        }
        cout<<mx<<endl;
    }
}