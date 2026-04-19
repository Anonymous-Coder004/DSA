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
        vector<ll>v(n);
        vector<ll>p(n);
        loop(i,n)cin>>v[i];
        sortV(v);
        p[0]=v[0];
        loop1(1,n){
            p[i]=p[i-1]+v[i];
        }
        ll ans=0;
        for(ll i=0;i<=k;i++){
            ll maxo=k-i;
            ll mino=i;
            ll sum=p[n-1-maxo];
            if(mino>0)sum-=p[2*mino-1];
            ans=max(ans,sum);
        }
        cout<<ans<<endl;
    }
}