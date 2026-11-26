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
        ll n,m;
        cin>>n>>m;
        int c2=0,c5=0;
        ll el=n;
        while(el%2==0){
            c2++;
            el/=2;
        }
        while(el%5==0){
            c5++;
            el/=5;
        }
        ll ans=1;
        if(c2>=c5){
            int d=c2-c5;
            while(d>0&&ans*5<=m){
                ans*=5;
                d--;
            }
            if(d==0){
                while(ans*10<=m){
                    ans*=10;
                }
                ll e=ans;
                while(ans+e<=m){
                    ans+=e;
                }
            }
            else{
                ll e=ans;
                while(ans+e<=m){
                    ans+=e;
                }
            }
        }
        else{
            int d=c5-c2;
            while(d>0&&ans*2<=m){
                ans*=2;
                d--;
            }
            if(d==0){
                while(ans*10<=m){
                    ans*=10;
                }
                ll e=ans;
                while(ans+e<=m){
                    ans+=e;
                }
            }
            else{
                ll e=ans;
                while(ans+e<=m){
                    ans+=e;
                }
            }
        }
        cout<<ans*n<<endl;
    }
}