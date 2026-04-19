#include<bits/stdc++.h>
using namespace std;
pair<int,int> bsr(int a[],int k,int n){
    int ans=-1;
    int ans1=-1;
    pair<int,int>aans{ans1,ans};
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=low+high/2;
        if(a[mid]==k){
            ans1=a[mid];
            ans=a[mid];
            break;
        }
        else if(a[mid]>k){
            ans=a[mid];
            high=mid-1;
        }
        else if(a[mid]<k){
            ans1=a[mid];
            low=mid+1;
        }
    }
    aans.first=ans1;
    aans.second=ans;
    return aans;

}
int main(){
    int arr[]={3,4,7,8,8,10};
    int target=5;
    int n=6;
    pair<int,int> x=bsr(arr,target,n);
    cout<<x.first<<" "<<x.second;
}