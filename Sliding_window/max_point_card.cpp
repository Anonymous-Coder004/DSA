#include <bits/stdc++.h>
using namespace std;
int maxScore(vector<int>& cardPoints, int k) {
    int n=cardPoints.size();
    int sum=0;
    int l=0;
    int r=n-k-1;
    int minsum=INT_MAX;
    int tot=0;
    for(int i=0;i<n;i++)tot+=cardPoints[i];
    for(int i=l;i<=r;i++)sum+=cardPoints[i];
    minsum=min(minsum,sum);
    while(r+1<n){
        sum-=cardPoints[l];
        l++;
        r++;
        sum+=cardPoints[r];
        minsum=min(minsum,sum);
    }
    return tot-minsum;
}
int main(){
    vector<int>v={1,2,3,4,5,6,1};
    cout<<maxScore(v,3);
}