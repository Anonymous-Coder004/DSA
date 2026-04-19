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
        vector<ll>a(n),b(n);
        loop(i,n)cin>>a[i];
        loop(i,n)cin>>b[i];
        sort(a.begin(),a.end(),greater<>());
        sort(b.begin(),b.end(),greater<>());
        vector<ll>freq;
        ll last=-1;
        ll c=0;
        loop(i,n){
            c=last+1;
            for(int j=last+1;j<n;j++){
                if(a[j]>b[i]){
                    c++;
                    last=j;
                }
                else break;
            }
            freq.push_back(c);
        }
        ll cc=0;
        ll ans=1;
        loop(i,n){
            ans*=(freq[i]-cc)%MOD;
            cc++;
        }
        cout<<ans%MOD<<endl;

    }
}