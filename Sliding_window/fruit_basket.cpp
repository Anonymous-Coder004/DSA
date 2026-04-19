#include <bits/stdc++.h>
using namespace std;
int totalFruit(vector<int>& fruits) {
    unordered_map<int,int>mpp;
    int l=0;
    int r=0;
    int n=fruits.size();
    int maxlen=0;
    while(r<n){
        mpp[fruits[r]]++;
        if(mpp.size()>2){
            mpp[fruits[l]]--;
            if(mpp[fruits[l]]==0)mpp.erase(fruits[l]);
            l++;
        }
        if(mpp.size()<=2)maxlen=max(maxlen,r-l+1);
        r++;
    }
    return maxlen;
}
int main(){
    vector<int>nums={1,2,3,2,2};
    cout<<totalFruit(nums);
}