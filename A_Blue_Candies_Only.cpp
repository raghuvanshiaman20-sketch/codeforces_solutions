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
        int n;
        cin>>n;
        string s;
        cin>>s;
        int cnt_b=0;
        vector<int> us(n,0);
        for(int i=0;i<n;i++){
            if(s[i]=='B') cnt_b++;
            if(s[i]=='R'&&us[i]==0){
                if(i!=n-1&&s[i+1]=='R'){
                    us[i+1]=1;
                    cnt_b++;
                }
            }
        }
        cout<<cnt_b<<endl;
    }
}