#include<bits/stdc++.h>
using namespace std;
void rev(int arr[],int j,int n){
    if(j>=n/2){
        return;
    }
    swap(arr[j],arr[n-j-1]);
    rev(arr,j+1,n);
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        int x;
        cin>>x;
        arr[i]=x;
    }
    rev(arr,0,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}