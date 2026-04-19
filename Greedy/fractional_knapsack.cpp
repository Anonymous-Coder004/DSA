#include <bits/stdc++.h>
using namespace std;
double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
    multimap<double,int,greater<double>>mpp;
    int i=0;
    int j=0;
    while(i<val.size()){
        mpp.insert({(double)val[i]/wt[j],wt[j]});
        i++;
        j++;
    }
    int c=0;
    double ans=0;
    for(auto it:mpp){
        ans+=it.first*min(capacity-c,it.second);
        c+=min(capacity-c,it.second);
    }
    return ans;
}
int main(){
    vector<int>g={60, 100, 120};
    vector<int>s={10, 20, 30};
    cout<<fractionalKnapsack(g,s,50);
}