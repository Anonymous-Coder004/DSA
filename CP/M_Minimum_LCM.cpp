#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        ll a=1;
        ll b=n-1;
        for(ll i=2;i*i<=n;i++){
            if(n%i==0){
                a=n/i;
                b=n-a;
                break;
            }
        }
        cout<<a<<" "<<b<<endl;
    }
}