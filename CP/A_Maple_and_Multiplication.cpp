#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<0<<endl;
            continue;
        }
        else if(a%b==0||b%a==0){
            cout<<1<<endl;
            continue;
        }
        else{
            cout<<2<<endl;
            continue;
        }
    }
}