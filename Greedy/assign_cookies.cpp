#include <bits/stdc++.h>
using namespace std;
int findContentChildren(vector<int>& g, vector<int>& s) {
    sort(g.begin(),g.end());
    sort(s.begin(),s.end());
    int i=0;
    int j=0;
    while(i<g.size()&&j<s.size()){
        if(g[i]<=s[j]){
            i++;
        }
        j++;
    }
    return i;
}
int main(){
    vector<int>g={1, 2, 3, 4, 5, 6, 7, 8};
    vector<int>s={1, 1, 2, 3, 5, 6, 9};
    cout<<findContentChildren(g,s);
}