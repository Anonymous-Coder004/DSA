#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int main(){
    ll n,d;
    cin>>n>>d;
    vector<ll>v(n);
    loop(i,n)cin>>v[i];
    sort(v.begin(),v.end(),greater<int>());
    ll i=0;
    ll j=n-1;
    ll count=0;
    while(i<=j&&i<n&&j>=0){
        ll play=(d/v[i]);
        if(j-i>=play){
            count++;
            j=j-play;
        }
        else break;
        i++;
    }
    cout<<count<<endl;
}