#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int countCoveredBuildings(int n, vector<vector<int>>& v) {
    vector<pair<int,int>>x(n+1,{INT_MAX,INT_MIN});
    vector<pair<int,int>>y(n+1,{INT_MAX,INT_MIN});
    int ans=0;
    int nn=v.size();
    for(int i=0;i<nn;i++){
        if(v[i][1]<x[v[i][0]].first)x[v[i][0]].first=v[i][1];
        if(v[i][1]>=x[v[i][0]].second)x[v[i][0]].second=v[i][1];
        if(v[i][0]<y[v[i][1]].first)y[v[i][1]].first=v[i][0];
        if(v[i][0]>=y[v[i][1]].second)y[v[i][1]].second=v[i][0];
    }
    for(int i=0;i<nn;i++){
        if(v[i][0]<y[v[i][1]].second&&v[i][0]>y[v[i][1]].first&&v[i][1]<x[v[i][0]].second&&v[i][1]>x[v[i][0]].first)ans++;
    }
    return ans;
}
int main(){
    vector<vector<int>>v={{1,3},{3,2},{3,3},{3,5},{5,3}};
    cout<<countCoveredBuildings(5,v); 
}