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
        ll a,b;
        cin>>a>>b;
        ll n;
        if((a-1)%4==0)n=a-1;
        else if((a-1)%4==1)n=1;
        else if((a-1)%4==2)n=a;
        else n=0;
        if(n==b)cout<<a<<endl;
        else if(n!=b&&((n^b)!=a))cout<<a+1<<endl;
        else cout<<a+2<<endl; //x^b==a
    }
}