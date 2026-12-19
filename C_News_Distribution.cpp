#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adj(500005);
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    vector<int> ans(n+1,-1);
    for(int i=0;i<m;i++){
        int l;
        cin>>l;
        if(l==0) continue;
        vector<int> el(l);
        for(int j=0;j<l;j++){
            cin>>el[j];
        }
        int f=el[0];
        for(int j=1;j<l;j++){
            adj[f].push_back(el[j]);
            adj[el[j]].push_back(f);
        }
    }
    vector<int> vis(n+1,-1);
    for(int i=1;i<=n;i++){
        if(vis[i]==-1){
            int cnt=1;
            stack<int> st;
            set<int> s;
            st.push(i);
            while(!st.empty()){
                int el=st.top();
                st.pop();
                s.emplace(el);
                vis[el]=1;
                for(auto it:adj[el]){
                    if(vis[it]==-1){
                        cnt++;
                        st.push(it);
                    }
                }
            }
            for(auto it:s){
                ans[it]=s.size();
            }
        }
    }
    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}