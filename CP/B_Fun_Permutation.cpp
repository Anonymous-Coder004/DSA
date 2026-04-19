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
        vector<ll>v(n);
        loop(i,n)cin>>v[i];
        vector<ll>q(n,0);
        ll k=n+1;
        loop(i,n){
            q[i]=k-v[i];
            cout<<q[i]<<" ";
        }
        cout<<endl;

    }
}