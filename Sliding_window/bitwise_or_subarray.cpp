#include <bits/stdc++.h>
using namespace std;
int subarrayBitwiseORs(vector<int>& arr) {
    int ans=0;
    unordered_set<int>prev;
    unordered_set<int>final;
    for(int i=0;i<arr.size();i++){
        unordered_set<int>curr={arr[i]};
        for(auto it:prev){
            curr.insert(it|arr[i]);
        }
        prev=curr;
        for(auto it:prev)final.insert(it);
    }
    return final.size();
}
int main(){
    vector<int>nums={1,1,2};
    cout<<subarrayBitwiseORs(nums);
}