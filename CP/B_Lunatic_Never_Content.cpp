#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
ll hcf(ll a, ll b){
    if(a==0)return b;
    if(b==0)return a;
    while(b){
        ll r=a%b;
        a=b;
        b=r;
    }
    return a;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>v(n);
        loop(i,n)cin>>v[i];
        ll last=abs(v[0]-v[n-1]);
        ll i=0;
        ll j=n-1;
        while(i<j){
            ll temp=abs(v[i]-v[j]);
            if(temp!=0)last=hcf(last,temp);
            i++;
            j--;
        }
        cout<<last<<endl;
    }
}