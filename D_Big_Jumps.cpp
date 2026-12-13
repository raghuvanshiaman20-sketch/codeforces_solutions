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
        string s;
        cin>>s;
        ll mv=0,cnt=0;
        for(int i=0;i<n;i++){
            if(s[i]=='R'){
                if(i>0&&s[i-1]=='L'){
                    mv+=cnt;
                }
                if(s[i-1]=='L'||s[i-1]=='R'){
                    cnt++;
                }
                else{
                    cnt=1;
                }
            }
            else if(s[i]=='L'){
                if(i>0&&s[i-1]=='R'){
                    mv+=cnt;
                }
                if(s[i-1]=='L'||s[i-1]=='R'){
                    cnt++;
                }
                else{
                    cnt=1;
                }
            }
            else if(s[i]=='U'){
                if(i>0&&s[i-1]=='D'){
                    mv+=cnt;
                }
                if(s[i-1]=='U'||s[i-1]=='D'){
                    cnt++;
                }
                else{
                    cnt=1;
                }
            }
            else{
                if(i>0&&s[i-1]=='U'){
                    mv+=cnt;
                }
                if(s[i-1]=='U'||s[i-1]=='D'){
                    cnt++;
                }
                else{
                    cnt=1;
                }
            }
        }
        cout<<mv<<endl;
    }
}