#include<bits/stdc++.h>
using namespace std;
double new21Game(int n, int k, int maxPts) {
    if(k>n)return 0.0;
    vector<double>dp(k+maxPts,0.0);
    for(int i=0;i<=n;i++){
        dp[i]=1.0;
    }
    for()
}
int main(){
    int n = 10, k = 1, maxPts = 10;
    cout<<new21Game(n,k,maxPts);
}