#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
        ll p1,p2,p3,p4;
        cout<<"? 1 2"<<endl;
        fflush(stdout);
        cin>>p1;
        cout<<"? 2 3"<<endl;
        fflush(stdout);
        cin>>p2;
        cout<<"? 4 5"<<endl;
        cin>>p3;
        fflush(stdout);
        cout<<"? 5 6"<<endl;
        cin>>p4;
        fflush(stdout);
        cout<<"! ";
        vector<ll> a(6);
        if(p1%42==0&&p2%42==0){
            a[1]=42;
        }
        else if(p1%23==0&&p2%23==0){
            a[1]=23;
        }
        else if(p1%15==0&&p2%15==0){
            a[1]=15;
        }
        else{
            if((p1==4*16||p1==8*16||p1==15*16||p1==23*16||p1==42*16)&&(p2==4*16||p2==8*16||p2==15*16||p2==23*16||p2==42*16)) a[1]=16;
            else if((p1==4*8||p1==16*8||p1==15*8||p1==23*8||p1==42*8)&&(p2==4*8||p2==16*8||p2==15*8||p2==23*8||p2==42*8)) a[1]=8;
            else a[1]=4;
        }
        if(p3%42==0&&p4%42==0){
            a[4]=42;
        }
        else if(p3%23==0&&p4%23==0){
            a[4]=23;
        }
        else if(p3%15==0&&p4%15==0){
            a[4]=15;
        }
        else{
            if((p3==4*16||p3==8*16||p3==15*16||p3==23*16||p3==42*16)&&(p4==4*16||p4==8*16||p4==15*16||p4==23*16||p4==42*16)) a[4]=16;
            else if((p3==4*8||p3==16*8||p3==15*8||p3==23*8||p3==42*8)&&(p4==4*8||p4==16*8||p4==15*8||p4==23*8||p4==42*8)) a[4]=8;
            else a[4]=4;
        }
        cout<<p1/a[1]<<" "<<a[1]<<" "<<p2/a[1]<<" "<<p3/a[4]<<" "<<a[4]<<" "<<p4/a[4]<<endl;
        fflush(stdout);
    
}