#include<bits/stdc++.h>
using namespace std;
bool bsr(int n,int m,vector<vector<int> > &arr,int x){
    int low=0;
    int high=n*m-1;
    while(low<=high){
        int mid=(low+high)/2;
        int n1=mid/m;
        int m1=mid%m;
        if(arr[n1][m1]==x){
            return true;
        }
        else if(arr[n1][m1]>x){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return false;
}
int main(){
    vector<vector<int>>arr={{1}};
    int n=arr.size();
    int m=arr[0].size();
    int x=2;
    bool y=bsr(n,m,arr,x);
    cout<<y;
}