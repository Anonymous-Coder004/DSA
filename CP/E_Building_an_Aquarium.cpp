#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
bool check(ll n,ll x,vector<ll>&v,ll h){
    loop(i,n){
        if(h-v[i]>0*1LL){
            if(x-(h-v[i])>=0){
                x-=h-v[i];
            }
            else return false;
        }
    }
    return true;
}
ll solve(int n,int x,vector<ll>&v){
    ll M=0;
    loop(i,n)M=max(M,v[i]);
    ll l=1;
    ll h=M+x;
    ll ans=1;
    while(l<=h){
        ll mid=l+((h-l)/2);
        if(check(n,x,v,mid)){
            ans=mid;
            l=mid+1;
        }
        else h=mid-1;
    }
    return ans;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,x;
        cin>>n>>x;
        vector<ll>v(n);
        loop(i,n)cin>>v[i];
        cout<<solve(n,x,v)<<endl;
    }
}