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
        ll n,x;
        cin>>n>>x;
        vector<ll>a(n),b(n),c(n);
        loop(i,n)cin>>a[i];
        loop(i,n)cin>>b[i];
        loop(i,n)cin>>c[i];
        ll s=0;
        ll i=0;
        while(i<n&&((a[i]|x)==x)){
            s|=a[i];
            i++;
        }
        i=0;
        while(i<n&&((b[i]|x)==x)){
            s|=b[i];
            i++;
        }
        i=0;
        while(i<n&&((c[i]|x)==x)){
            s|=c[i];
            i++;
        }
        if(s==x){
            cout<<"YES"<<endl;
        }
        else cout<<"NO"<<endl;
    }
}