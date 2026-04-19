#include<bits/stdc++.h>
using namespace std;
vector<int> arrayRankTransform(vector<int>& arr) {
    if(arr.size()==0)return {};
    vector<int>temp=arr;
    sort(temp.begin(),temp.end());
    unordered_map<int,int>mpp;
    mpp[temp[0]]=1;
    for(int i=1;i<temp.size();i++){
        if(temp[i]>temp[i-1])mpp[temp[i]]=mpp[temp[i-1]]+1;
        else mpp[temp[i]]=mpp[temp[i-1]];
    }
    vector<int>ans(arr.size(),-1);
    for(int i=0;i<arr.size();i++){
        ans[i]=mpp[arr[i]];
    }
    return ans;
}
int main(){
    vector<int>nums={40,10,20,30,30};
    vector<int>ans=arrayRankTransform(nums);
    for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
}