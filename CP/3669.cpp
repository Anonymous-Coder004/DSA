#include <bits/stdc++.h>
using namespace std;
vector<int>best;
int mini=1e9;
void check(vector<int>&curr){
    sort(curr.begin(),curr.end());
    int val=curr.back()-curr[0];
    if(val<mini){
        mini=val;
        best=curr;
    }

}
void helper(int n,int k,vector<int>curr,vector<int>&fact){
    if(k==0){
        if(n==1){
            check(curr);       
        }
        return;
    }
    for(int i=0;i<fact.size();i++){
        if(n%fact[i]==0){
            curr.push_back(fact[i]);
            helper(n/fact[i],k-1,curr,fact);
            curr.pop_back();
        }
    }
    return;
}
vector<int> minDifference(int n, int k) {
    vector<int>curr;
    vector<int>fact;
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            fact.push_back(i);
            if(i*i!=n)fact.push_back(n/i);
        }
    }
    helper(n,k,curr,fact);
    return best;
}

int main(){
    vector<int>ans=minDifference(44,3);
    for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
}