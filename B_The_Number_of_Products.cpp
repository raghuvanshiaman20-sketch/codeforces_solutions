#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int> a(n);
    ll p=0,ne=0;
    for(int i=0;i<n;i++){
        ll el;
        cin>>el;
        if(el<0){
            a[i]=-1;
            ne++;
        }
        else{
            a[i]=1;
            p++;
        }
    }
    vector<int> pr(n);
    pr[0]=a[0];
    for(int i=1;i<n;i++){
        pr[i]=pr[i-1]*a[i];
    }
    vector<int> dp(n);
    for(int i=n-1;i>=0;i--){
        if(i==n-1){
            if(pr[i]<0) dp[i]++;
        }
        else{
            dp[i]=dp[i+1];
            if(pr[i]<0) dp[i]++;
        }
    }
    int cnt=0;
    for(int i=0;i<n-1;i++){
        if(a[i]<0) cnt++;
        if(a[i]>0){
            if(cnt%2==0){
                p+=(n-i-1)-dp[i+1];
                ne+=dp[i+1];
            }else{
                ne+=(n-i-1)-dp[i+1];
                p+=dp[i+1];
            }
        }
        else{
            if(cnt%2==0){
                ne+=(n-i-1)-dp[i+1];
                p+=dp[i+1];
            }
            else{
                p+=(n-i-1)-dp[i+1];
                ne+=dp[i+1];
            }
        }
        
    }
    cout<<ne<<" "<<p<<endl;
}
