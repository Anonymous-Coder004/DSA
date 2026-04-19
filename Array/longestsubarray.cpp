#include<bits/stdc++.h>
using namespace std;
//brute 
int longest(int arr[],int k,int n){
    int x=0;
    for(int i=0;i<n;i++){
        int c=0;
        int sum=0;
        for(int j=i;j<n;j++){
            sum=sum+arr[j];
            c++;
            if(sum==k){
                if(c>x){
                    x=c;
                }
            }
            if(sum>k){
                continue;
            }
        }
        
    }
    return x;
}
int main(){
    int arr[]={-1,2,3};
    int n=3;
    int k=6;
    int x=longest(arr,k,n);
    cout<<x;
}