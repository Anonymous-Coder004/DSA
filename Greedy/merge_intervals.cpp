#include <bits/stdc++.h>
using namespace std;
bool cmp(vector<int>&a,vector<int>&b){
    return a[0]<b[0];
}
vector<vector<int>> merge(vector<vector<int>>& intervals) {
    vector<vector<int>>ans;
    sort(intervals.begin(),intervals.end(),cmp);
    ans.push_back(intervals[0]);
    int chk=intervals[0][1];
    for(int i=1;i<intervals.size();i++){
        if(intervals[i][0]<=chk){
            ans.back()[1]=max(chk,intervals[i][1]);
            chk=ans.back()[1];
        }
        else{
            chk=intervals[i][1];
            ans.push_back(intervals[i]);
        }
    }
    return ans;
}
int main(){
    vector<vector<int>>g={{1,3},{2,6},{8,10},{15,18}};
    vector<vector<int>>ans=merge(g);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i][0]<<" "<<ans[i][1];
        cout<<endl;
    }
}