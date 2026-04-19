#include<bits/stdc++.h>
using namespace std;
int min(int a[],int n){
    int low=0;
    int high=n-1;
    int min=INT16_MAX;
    int j=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]>=a[low]){
            if(min>a[low]){
                min=a[low];
            }
            low=mid+1;
        }
        else if(a[mid]<=a[high]){
            if(min>a[mid]){
                min=a[mid];
            }

            high=mid-1;
        }
    }
    return min;
}
int main(){
    int arr[]={3,4,5,1,2};
    int n=5;
    int x=min(arr,n);
    cout<<x;
}