#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
bool check(vector<int>& d, vector<int>& r,long long time){
    long long x1=time-time/r[0];
    long long x2=time-time/r[1];
    if(x1<d[0]||x2<d[1])return false;
    return d[0]+d[1]<=time-(time/lcm(r[0],r[1]));
}
long long minimumTime(vector<int>& d, vector<int>& r) {
    long long low=0;
    long long high=1e18;
    long long ans=1e18;
    while(low<=high){
        long long mid=low+((high-low)>>1);
        if(check(d,r,mid)){
            ans=min(ans,mid);
            high=mid-1;
        }
        else low=mid+1;
    }
    return ans;
}
int main(){
    vector<int>d={1,3},r={2,2};
    cout<<minimumTime(d,r);
}