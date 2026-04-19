#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
long long maximumScore(vector<int>& nums, string s) {
    long long ans=0;
    priority_queue<int>pq;
    for(int i=0;i<s.size();i++){
        pq.push(nums[i]);
        if(s[i]=='1'){
            ans+=pq.top();
            pq.pop();
        }
    }
    return ans;    
}
int main(){
    vector<int>v={2,1,5,2,3};
    cout<<maximumScore(v,"01010");
    
}