#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll mod=998244353;
ll a[200001];
pair<ll,ll> seg[800004];
void build(int node,int l,int r){
    if(l==r){
        seg[node]={min(a[l],a[l+1]),max(a[l],a[l+1])};
        return;
    }
    int mid=(l+r)/2;
    build(2*node,l,mid);
    build(2*node+1,mid+1,r);
    seg[node]={min(seg[2*node].first,seg[2*node+1].first),max(seg[2*node].second,seg[2*node+1].second)};
}
void update(int node,int l,int r,int p){
    if(l==r){
        seg[node]={min(a[l],a[l+1]),max(a[l],a[l+1])};
        return;
    }
    int mid=(l+r)/2;
    if(p<=mid) update(2*node,l,mid,p);
    else update(2*node+1,mid+1,r,p);
    seg[node]={min(seg[2*node].first,seg[2*node+1].first),max(seg[2*node].second,seg[2*node+1].second)};
}
int query(int node,int l,int r,ll x){
    if(seg[node].first>x||seg[node].second<x) return -1;
    if(l==r) return l;
    int mid=(l+r)/2;
    if(x>=seg[2*node].first&&seg[2*node].second>=x){
        return query(2*node,l,mid,x);
    }
    else return query(2*node+1,mid+1,r,x);

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        build(1,1,n-1);
        for(int i=0;i<q;i++){
            int op;
            cin>>op;
            if(op==1){
                ll p,v;
                cin>>p>>v;
                a[p]=v;
                if(p>1) update(1,1,n-1,p-1);
                if(p<n) update(1,1,n-1,p);
            }
            else{
                ll x;
                cin>>x;
                cout<<query(1,1,n-1,x)<<endl;
            }
        }
    }
}