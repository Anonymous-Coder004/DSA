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
        ll n;
        cin>>n;
        vector<ll>a(n);
        vector<ll>b(n);
        loop(i,n)cin>>a[i];
        loop(i,n)cin>>b[i];
        ll l=0;
        ll r=n-1;
        while(a[l]==b[l])l++;
        while(a[r]==b[r])r--;
        if(l!=0){
            while(b[l]>=b[l-1]){
                l--;
                if(l==0)break;
            }
        }
        if(r!=(n-1)){
            while(b[r]<=b[r+1]){
                r++;
                if(r==(n-1))break;
            }
        }
        cout<<l+1<<" "<<r+1<<endl;
    }
}