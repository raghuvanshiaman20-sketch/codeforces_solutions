#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll mod=998244353;
struct Node{
    ll sum,suf,pre,bes;
    int prel,prer;
    int sufl,sufr;
    int besl,besr;
};
int n;
vector<Node> seg_tree(800004);
Node merge(Node l,Node r){
    Node ans;
    ans.sum=l.sum+r.sum;
    if(l.pre>=l.sum+r.pre){
        ans.pre=l.pre;
        ans.prel=l.prel;
        ans.prer=l.prer;
    }
    else{
        ans.pre=l.sum+r.pre;
        ans.prel=l.prel;
        ans.prer=r.prer;
    }
    if(r.suf>=r.sum+l.suf){
        ans.suf=r.suf;
        ans.sufl=r.sufl;
        ans.sufr=r.sufr;
    }
    else{
        ans.suf=r.sum+l.suf;
        ans.sufl=l.sufl;
        ans.sufr=r.sufr;
    }
    ll c1=l.bes;
    ll c2=r.bes;
    ll c3=l.suf+r.pre;
    ans.bes=max({c1,c2,c3});
    if(ans.bes==c1){
        ans.besl=l.besl;
        ans.besr=l.besr;
    }
    else if(ans.bes==c2){
        ans.besl=r.besl;
        ans.besr=r.besr;
    }
    else{
        ans.besl=l.sufl;
        ans.besr=r.prer;
    }
    return ans;
}
void build(int node,int left,int right){
    if(left==right){
        seg_tree[node]={-1,-1,-1,-1,
        left,left,left,left,left,left};
        return;
    }
    int mid=(left+right)/2;
    build(2*node+1,left,mid);
    build(2*node+2,mid+1,right);
    seg_tree[node]=merge(seg_tree[2*node+1],seg_tree[2*node+2]);
}
void update(int node,int left,int right,int x,ll y){
    if(left==right){
        seg_tree[node]={y,y,y,y,
        left,left,left,left,left,left};
        return;
    }
    int mid=(left+right)/2;
    if(x<=mid){
        update(2*node+1,left,mid,x,y);
    }
    else{
        update(2*node+2,mid+1,right,x,y);
    }
    seg_tree[node]=merge(seg_tree[2*node+1],seg_tree[2*node+2]);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        cin>>n;
        vector<int> a(n+1);
        map<int,vector<int>> pos;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pos[a[i]].push_back(i);
        }
        build(1,1,n);
        ll ms=LLONG_MIN;
        ll ans=-1;
        int ansl=1,ansr=1;
        for(auto &it:pos){
            ll a=it.first;
            for(int p:it.second){
                update(1,1,n,p,1);
            }
            Node root=seg_tree[1];
            if(root.bes>ms){
                ms=root.bes;
                ans=a;
                ansl=root.besl;
                ansr=root.besr;
            }
            for(int p:it.second){
                update(1,1,n,p,-1);
            }
        }
        cout<<ans<<" "<<ansl<<" "<<ansr<<endl;
    }
}