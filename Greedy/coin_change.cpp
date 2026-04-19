#include <bits/stdc++.h>
using namespace std;
bool comp(int a,int b){
    return a>=b;
}
int minCoins(vector<int> &coins, int sum) {
   sort(coins.begin(),coins.end(),comp);
   int i=0;
   int ans=0;
   while(i<coins.size()&&sum!=0){
    if(coins[i]<=sum){
        int cnt = sum / coins[i];
        ans += cnt;
        sum -= cnt * coins[i];
    }
    i++;
   }
   if(sum!=0)return -1;
   return ans;
}
int main(){
    vector<int>g={9, 6, 5, 1};
    cout<<minCoins(g,19);
}