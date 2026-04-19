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
        loop(i,n)v[i]=i;
        ll p=n-1;
        ll k=(int)log2(p);
        ll val=1<<k;
        ll i=0;
        while(val>0){
            v[i]=val-1;
            val--;
            i++;
        }
        val=1<<k;
        for(int j=i;i<n;i++){
            v[i]=val;
            val++;
        }
        loop(i,n){
            cout<<v[i]<<" ";
        }
        cout<<endl;
    }
}