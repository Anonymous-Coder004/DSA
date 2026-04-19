#include<bits/stdc++.h>
using namespace std;
int findMax(vector<int>&p){
    int maxi=INT_MIN;
    for(int i=0;i<p.size();i++){
        maxi=max(maxi,p[i]);
    }
    return maxi;
}
int f(vector<int>&p,int mid){
    int c=0;
    for(int i=0;i<p.size();i++){
        c=c+ceil((double)p[i]/(double)mid);
    }
    return c;
}
int koko(vector<int> &p,int h){
    int low=1;
    int high=findMax(p);
    int ans=0;
    while(low<=high){
        int mid=(low+high)/2;
        int tot=f(p,mid);
        if(tot<=h){
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return ans;
}
int main(){
    int h=8;
    vector<int> piles={3,6,7,11};
    int x=koko(piles,h);
    cout<<x;
}