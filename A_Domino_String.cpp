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
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ct=1;
        for(int i=1;i<n;i++){
            if(s[i]==s[i-1]) ct++;
            else break;
        }
        cout<<ct<<endl;
    }
}