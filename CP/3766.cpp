#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
bool helper(int num){
    string s;
    while(num>0){
        s+=('0'+num%2);
        num=num/2;
    }
    int i=0,j=s.size()-1;
    while(i<=j){
        if(s[i]!=s[j])return false;
        i++;j--;
    }
    return true;
}
vector<int> minOperations(vector<int>& nums) {
    vector<int>pre;
    for(int i=1;i<=5000;i++){
        if(helper(i))pre.push_back(i);
    }
    for(int i=0;i<nums.size();i++){
        auto it = lower_bound(pre.begin(), pre.end(), nums[i]);
        int best=1e9;
        if(it!=pre.end()){
            best=min(best,abs(nums[i]-*it));
        }
        if(it!=pre.begin()){
            best=min(best,abs(nums[i]-*(it-1)));
        }
        nums[i]=best;
    }
    return nums;
}
int main(){
    vector<int>nums={6,7,12};
    vector<int>ans=minOperations(nums);
    for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
}