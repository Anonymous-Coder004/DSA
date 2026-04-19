#include<bits\stdc++.h>
using namespace std;
int sqrt1(int &n){
    int low=1;
    int ans=0;
    int high=n;
    while(low<=high){
        int mid=(low+high)/2;
        if(mid*mid==n){
            return mid;
        }
        else if(mid*mid>n){
            high=mid-1;
        }
        else{
            ans=mid;
            low=mid+1;
        }
    }
    return ans;
}
int main(){
    int n=28;
    int x=sqrt1(n);
    cout<<x;
}