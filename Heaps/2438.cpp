#include<bits/stdc++.h>
using namespace std;
vector<int> helper(int n){
    vector<int> powers;
    int bitValue = 1; 
    while (n > 0) {
        if (n & 1) {   
            powers.push_back(bitValue);
        }
        bitValue <<= 1;      
        n >>= 1;           
    }
    return powers;
}
vector<int> productQueries(int n, vector<vector<int>>& queries) {
    vector<int>power=helper(n);
    vector<int>ans;
    for(int i=0;i<queries.size();i++){
        int p=1;
        for(int j=queries[i][0];j<=queries[i][1];j++){
            p=p*power[j];
        }
        ans.push_back(p);
    }
    return ans;
}
int main(){
    vector<vector<int>>q={{0,1},{2,2},{0,3}};
    vector<int>ans=productQueries(15,q);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}