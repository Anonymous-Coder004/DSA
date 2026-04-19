#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll a,b,c,d;
        cin>>a>>b>>c>>d;
        if(a>c||b>d||(a+b)>(c+d)){
            cout<<"NO"<<endl;
            continue;
        }
        ll a2=c-a;
        ll b2=d-b;
        if(a>b){
            ll n=(a%2==0?a/2:(a+1)/2);
            if(b<(n-1)){
                cout<<"NO"<<endl;
                continue;
            }
        }
        if(b>a){
            ll n=(b%2==0?b/2:(b+1)/2);
            if(a<(n-1)){
                cout<<"NO"<<endl;
                continue;
            }
        }
        if(a2>b2){
            ll n=(a2%2==0?a2/2:(a2+1)/2);;
            if(b2<(n-1)){
                cout<<"NO"<<endl;
                continue;
            }
        }
        if(b2>a2){
            ll n=(b2%2==0?b2/2:(b2+1)/2);;
            if(a2<(n-1)){
                cout<<"NO"<<endl;
                continue;
            }
        }
        cout<<"YES"<<endl;
    }
}