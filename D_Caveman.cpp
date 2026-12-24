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
        int n,m;
        cin>>n>>m;
        vector<vector<int>> adj(n+1);
        for(int i=0;i<m;i++){
            int u,v;
            cin>>u>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> vis(n+1,0);
        vector<int> c(n+1);
        int ma=0,se=0,cp=0;
        for(int i=1;i<=n;i++){
            if(vis[i]==0){
                cp++;
                stack<int> st;
                st.push(i);
                int sz=0,lv=1;
                c[lv]=1;
                vis[i]=lv;
                while(!st.empty()){
                    int el=st.top();
                    st.pop();
                    int ct=0;
                    sz++;
                    for(auto it:adj[el]){
                        if(vis[it]==0){
                            c[vis[el]+1]++;
                            vis[it]=vis[el]+1;
                            lv=max(lv,vis[it]);
                            st.push(it);
                        }
                        else ct++ ;
                    }
                    if(ct>1){
                        ma=1;
                    }
                }
                if(sz==1) se=1;
                if(lv>3||(lv==3&&c[2]>=2)) ma=1;
            }
        }
        if(se) cout<<"Brain Melt\n";
        else if(cp>1||ma==1) cout<<"Many\n";
        else cout<<2<<endl;
    }
}