#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int> p(n+1);
    vector<int> c(n+1),vis(n+1);
    vector<vector<int>> adj(n+1);
    set<int> st;
    int s;
    for(int i=1;i<=n;i++){
        cin>>p[i]>>c[i];
        if(p[i]==-1) s=i;
        else{
            adj[i].push_back(p[i]);
            adj[p[i]].push_back(i);
        }
    }
    stack<int> sc;
    sc.push(s);
    while(!sc.empty()){
        int e=sc.top();
        sc.pop();
        vis[e]=1;
        for(auto it:adj[e]){
            if(vis[it]==0){
                sc.push(it);
                if(c[it]==1) st.emplace(it);
                else{
                    if(st.find(p[it])!=st.end()){
                        st.erase(p[it]);
                    }
                }
            }
        }
    }
    int f=0;
    for(auto it:st){
        cout<<it<<" ";
        f++;
    }
    if(f==0) cout<<-1;
    cout<<endl;
}