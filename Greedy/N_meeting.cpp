#include <bits/stdc++.h>
using namespace std;
int maxMeetings(vector<int>& start, vector<int>& end) {
    vector<pair<int, int>> m;
    for (int i=0;i<start.size();i++) {
        m.push_back({end[i], start[i]});
    }
    sort(m.begin(), m.end());
    int ans=1;
    int et=m[0].first;
    int i=1;
    while(i<m.size()){
        if(m[i].second>et){
            ans++;
            et=m[i].first;
        }
        i++;
    }
    return ans;
}
int main(){
    vector<int>g={26,18,20,22};
    vector<int>s={29,28,21,26};
    cout<<maxMeetings(g,s);
}