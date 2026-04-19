#include<bits/stdc++.h>
using namespace std;
void rev(int arr[],int i,int j){
    if(i==j||i>j){
        return;
    }
    swap(arr[i],arr[j]);
    rev(arr,i+1,j-1);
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
    int i=0;
    int j=n-1;
    rev(arr,i,j);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}