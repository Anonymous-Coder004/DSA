#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int smallestBalancedIndex(vector<int>& nums) {
    int n=nums.size();
    int MOD=1000000007;
    vector<long long>p1(n,0); 
    vector<long long>s1(n,1);
    int ind=-1;
    for(int i=1;i<n;i++){
        p1[i]=(p1[i-1]+nums[i-1])%MOD;
    } 
    for(int i=n-2;i>=0;i--){
        s1[i]=(s1[i+1]*nums[i+1])%MOD;
    }
    for(int i=0;i<n;i++){
        if(p1[i]==s1[i]){
            ind=i;
            break;
        }
    }
    return ind;
}

int main(){
    vector<int>nums={2,8,2,2,5};
    cout<<smallestBalancedIndex(nums);
}