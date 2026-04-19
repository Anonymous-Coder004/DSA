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
        ll n,q;
        cin>>n>>q;
        vector<ll>a(n),x(q);
        loop(i,n)cin>>a[i];
        loop(i,q)cin>>x[i];
        ll prev=31;
        loop(i,q){
           if(x[i]>=prev)continue;
            ll val=pow(2,x[i]);
            loop(j,n){
                if(a[j]%val==0){
                    a[j]+=(val/2);
                }
            }
           prev=x[i];
        }
        loop(i,n)cout<<a[i]<<" ";
        cout<<endl;
    }
}