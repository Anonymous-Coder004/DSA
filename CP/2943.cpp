#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int maximizeSquareHoleArea(int n, int m, vector<int>& h, vector<int>& v) {
    sort(h.begin(),h.end());
    sort(v.begin(),v.end());
    int maxH=0;
    int maxV=0;
    int currlen=0;
    for(int i=1;i<h.size();i++){
        if(h[i]==(h[i-1]+1))currlen++;
        else currlen=0;
        maxH=max(maxH,currlen);
    }
    currlen=0;
    for(int i=1;i<v.size();i++){
        if(v[i]==(v[i-1]+1))currlen++;
        else currlen=0;
        maxV=max(maxV,currlen);
    }
    int s=min(maxH+2,maxV+2);
    return s*s;
}
int main(){
    int n=2;
    int m=3;
    vector<int>x={2,3};
    vector<int>y={2,4};
    cout<<maximizeSquareHoleArea(n,m,x,y);
}