#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int maxCapacity(vector<int>& costs, vector<int>& capacity, int budget) {
    int n=costs.size();
    vector<pair<int,int>> t(n);
    for(int i=0;i<n;i++){
        t[i]={costs[i],capacity[i]};
    }
    sort(t.begin(),t.end());
    vector<int> p(n);
    int m=0,a=0,j=n-1;
    for(int i=0;i<n;i++){
        int c=t[i].first;
        int v=t[i].second;
        p[i]=m=max(m, v);
        if(c<budget)a=max(a,v);
        while(j>=0&&t[j].first+c>=budget)j--;
        int k=min(j,i-1);
        if(k>=0)a=max(a,v+p[k]);
    }
    return a;
}
int main(){
    vector<int>costs={4,8,5,3},capacity={1,5,2,7};
    cout<<maxCapacity(costs,capacity,8);
}