#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
long long maxProfit(vector<int>& p, vector<int>& s, int k) {
    int n=p.size();
    vector<int>pr(n),sum(n);
    sum[0]=p[0];
    pr[0]=s[0]*p[0];
    for(int i=1;i<n;i++){
        pr[i]=p[i]*s[i]+pr[i-1];
        sum[i]=p[i]+sum[i-1];
    }
    long long maxsum=pr[n-1];
    long long x=0;
    for(int i=0;i<=n-k;i++){
        x=pr[n-1]-(pr[i+k-1]-((i>0)?pr[i-1]:0))+(sum[i+k-1]-sum[i+(k/2)-1]);
        maxsum=max(maxsum,x);
    }
    return maxsum;
}
int main(){
    vector<int>p={4,2,8};
    vector<int>s={-1,0,1};
    int k=2;
    cout<<maxProfit(p,s,k);
}



