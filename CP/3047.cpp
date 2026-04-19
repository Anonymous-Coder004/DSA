#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long largestSquareArea(vector<vector<int>>& b, vector<vector<int>>& t) {
    long long ans=0;
    for(int i=0;i<b.size();i++){
        for(int j=i+1;j<b.size();j++){
            long long x=max(b[i][1],b[j][1]);
            long long y=min(t[i][1],t[j][1]);
            if(x>=y)continue;
            long long m=max(b[i][0],b[j][0]);
            long long n=min(t[i][0],t[j][0]);
            if(m>=n)continue;
            long long side=min(y-x,n-m);
            ans=max(ans,side*side);
        }
    }
    return ans;
}
int main(){
    vector<vector<int>> bottomLeft = {
        {1, 1},
        {1, 3},
        {1, 5}
    };
    vector<vector<int>> topRight = {
        {5, 5},
        {5, 7},
        {5, 9}
    };
    cout<<largestSquareArea(bottomLeft,topRight);
}