#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long maxProduct(vector<int>& nums) {
    int n=nums.size();
    sort(nums.begin(),nums.end());   
    int i=0;
    int j=n-1;
    int p=-1,q=-1;
    while(i<j){
        if(p!=-1&&q!=-1)break;
        if(abs(nums[i])>=abs(nums[j])){
            if(nums[i]!=-1)(p==-1)?(p=i):(q=i);
            i++;
        }
        else {
            if(nums[j]!=-1)(p==-1)?(p=j):(q=j);
            j--;
        }
    }
    if(p==-1||q==-1)return 0;
    return abs(nums[p])*abs(nums[q])*100000;
}

int main(){
    vector<int>v={4,-2,-1,-3};
    cout<<maxProduct(v);
}