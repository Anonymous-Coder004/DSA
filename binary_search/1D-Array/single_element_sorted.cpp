#include<bits/stdc++.h>
using namespace std;
int search(int a[],int n){
    int low=1;
    int high=n-2;
    if(n==1)return a[0];
    if(a[0]!=a[1])return a[0];
    if(a[n-1]!=a[n-2])return a[n-1];
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]!=a[mid-1]&&a[mid]!=a[mid+1]){
            return a[mid];
        }
        if((mid%2==1&&a[mid]==a[mid-1])||(mid%2==0&&a[mid]==a[mid+1])){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return -1;

}
int main(){
    int arr[]={1,1,2};
    int n=3;
    int x=search(arr,n);
    cout<<x;
}