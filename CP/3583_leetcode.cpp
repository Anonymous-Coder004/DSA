#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int specialTriplets(vector<int>& nums) {
    const int MOD = 1e9 + 7;
    unordered_map<int, int> fullcnt;
    unordered_map<int, int> partialCnt;
    for (int v : nums) {
        fullcnt[v]++;
    }
    int ans = 0;
    for (int v : nums) {
        int target = v * 2;
        int lCnt = partialCnt[target];
        partialCnt[v]++;
        int rCnt = fullcnt[target] - partialCnt[target];
        ans = (ans + (lCnt * 1LL * rCnt % MOD)) % MOD;
    }
    return ans;
}
int main(){
    vector<int>n={8,4,2,8,4};
    cout<<specialTriplets(n); 
}