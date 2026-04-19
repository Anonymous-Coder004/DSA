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
        vector<ll>a(n),b(n);
        loop(i,n)cin>>a[i];
        loop(i,n)cin>>b[i];
        vector<ll>va(2*n+1,0);
        vector<ll>vb(2*n+1,0);
        ll c=1;
        loop1(1,n){
            if(a[i]==a[i-1])c++;
            else{
                va[a[i-1]]=max(va[a[i-1]],c);
                c=1;
            }
        }
        va[a[n-1]]=max(va[a[n-1]],c);
        c=1;
        loop1(1,n){
            if(b[i]==b[i-1])c++;
            else{
                vb[b[i-1]]=max(vb[b[i-1]],c);
                c=1;
            }
        }
        vb[b[n-1]]=max(vb[b[n-1]],c);
        ll max_freq=0;
        loop1(1,2*n+1){
            max_freq=max(max_freq,va[i]+vb[i]);
        }
        cout<<max_freq<<endl;
    }
}