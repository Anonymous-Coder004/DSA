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
        ll n,m;
        cin>>n>>m;
        vector<ll>v(n);
        loop(i,n)cin>>v[i];
        ll k=min(n,m);
        sort(v.begin(),v.end(),greater<>());
        ll i=0;
        ll c=0;
        while(i<n&&m>0){
            c+=v[i]*m;
            m--;
            i++;
        }
        cout<<c<<endl;
    }
}