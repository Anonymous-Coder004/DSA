#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> insert(vector<vector<int>>& intervals,vector<int>& newInterval) {
    if (intervals.empty())
        return {newInterval};
    vector<vector<int>> ans;
    int i = 0;
    int n = intervals.size();
    int newS = 1e9;
    int newE = 0;
    bool f = 0;
    while (i < n && intervals[i][1] < newInterval[0]) {
        ans.push_back(intervals[i]);
        i++;
    }
    while (i < n && (intervals[i][0] <= newInterval[1] && intervals[i][1] >= newInterval[0])) {
        f = 1;
        newS = min({newS, intervals[i][0], newInterval[0]});
        newE = max({newE, intervals[i][1], newInterval[1]});
        i++;
    }
    if (f == 1)
        ans.push_back({newS, newE});
    else
        ans.push_back(newInterval);
    while (i < n && intervals[i][0] > newInterval[1]) {
        ans.push_back(intervals[i]);
        i++;
    }
    return ans;
} 
int main(){
    vector<vector<int>>g={{1,2},{3,5},{6,7},{8,10},{12,16}};
    vector<int>s={4,8};
    vector<vector<int>>ans=insert(g,s);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i][0]<<" "<<ans[i][1];
        cout<<endl;
    }
}