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
        ll n,k;
        cin>>n>>k;
        vector<ll>a(n),b(n);
        loop(i,n)cin>>a[i];
        loop(i,n)cin>>b[i];
        ll c=0;
        ll maxi=0;
        ll sum=0;
        for(int i=0;i<min(n,k);i++){
            sum+=a[i];
            maxi=max(maxi,b[i]);
            c=max(c,sum+(maxi*(k-i-1)));
        }
        cout<<c<<endl;
    }
}