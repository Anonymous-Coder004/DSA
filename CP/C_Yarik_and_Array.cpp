#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int solve(int n,vector<ll>&v){
    ll max_sum=LLONG_MIN;
    ll sum=0;
    ll j=0;
    for(int i=0;i<n;i++){
        if(sum<0){
            sum=0;
            j=i;
        }
        if(j<i){
            if((v[i]^v[i-1])&1){
                sum+=v[i];
            }
            else sum=v[i];
            j=i;
        }
        else{
            sum=v[i];
        }
        max_sum=max(max_sum,sum);
    }
    return max_sum;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>v(n);
        loop(i,n)cin>>v[i];
        cout<<solve(n,v)<<endl;
    }
}