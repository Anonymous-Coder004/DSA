#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        if(n<4||n%2==1){
            cout<<-1<<endl;
            continue;
        }
        else {
            ll mini=ceil(n*1.0/6);
            ll maxi=n/4;
            cout<<mini<<" "<<maxi<<endl;
        }
    }
}
