#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> generate(int numrows) {
    vector<int>prev(numrows,1);
    vector<vector<int>>ans(numrows);
    for(int i=0;i<numrows;i++){
        vector<int>temp(numrows,1);
        for(int j=0;j<=i;j++){
            if(j==0||j==i){
                ans[i].push_back(1);
                continue;
            }
            temp[j]=prev[j-1]+prev[j];
            ans[i].push_back(temp[j]);
        } 
        prev=temp;
    }
    return ans;

}
int main(){
    int nums=5;
    vector<vector<int>>ans=generate(5);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

}