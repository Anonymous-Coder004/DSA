#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
__int128 sq(__int128 x) {
    return x * x;
}
int checker(ll n, vector<ll>& v, ll k, ll c) {
    __int128 sum = 0;
    for (int i = 0; i < n; i++) {
        __int128 val = ( (__int128)2*k + v[i] );
        val = val * val;
        sum += val;
        if (sum > c) return 2;
    }
    if (sum < c) return 0;
    return 1;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        vector<ll>v(n);
        loop(i,n)cin>>v[i];
        ll maxi= (ll)(((ll)sqrt(k)-1)/2);
        ll l=1;
        ll h=maxi;
        ll ans=0;
        while(l<=h){
            ll mid=l+(h-l)/2;
            if(checker(n,v,mid,k)==1){
                ans=mid;
                break;
            }
            else if(checker(n,v,mid,k)==2)h=mid-1;
            else l=mid+1;
        }
        cout<<ans<<endl;
    }
}