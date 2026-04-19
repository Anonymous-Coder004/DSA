#include<bits/stdc++.h>
using namespace std;

int maxProfit(vector<int> &prices) {
    int mins=INT_MAX;
    int maxp=INT_MIN;
    for(int i=0;i<prices.size();i++){
        mins=min(mins,prices[i]);
        maxp=max(maxp,prices[i]-mins);
    }
    return maxp;
}

int main() {
    vector<int> arr = {7,1,5,3,6,4};
    int maxPro = maxProfit(arr);
    cout << "Max profit is: " << maxPro << endl;
}