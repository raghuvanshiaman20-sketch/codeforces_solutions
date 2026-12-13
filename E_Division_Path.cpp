#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<int,int>> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i].first>>v[i].second;
        }
        sort(v.begin(),v.end());
        vector<int> ta;
        for(int i=0;i<n;i++){
            auto it=upper_bound(ta.begin(),ta.end(),v[i].second);
            if(it==ta.end()){
                ta.push_back(v[i].second);
            }
            else{
                *it=v[i].second;
            }
        }
        cout<<ta.size()<<endl;
    }
}