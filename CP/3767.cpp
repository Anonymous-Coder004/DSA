#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
long long maxPoints(vector<int>& t1, vector<int>& t2, int k) {
    int n=t1.size();
    vector<pair<int,int>>v;
    long long ans=0;
    for(int i=0;i<n;i++){
        ans+=max(t1[i],t2[i]);
        if(t2[i]>t1[i])v.push_back({t1[i]-t2[i],i});
    }
    int n1=v.size();
    if(k<=(n-n1))return ans;
    k=k-(n-n1);
    sort(v.begin(),v.end());
    int i=n1-1;
    while(k){
        ans=ans-t2[v[i].second]+t1[v[i].second];
        i--;k--;
    }
    return ans;
}
int main(){
    vector<int>t1={5,2,10},t2={10,3,8};
    cout<<maxPoints(t1,t2,2);
    
}