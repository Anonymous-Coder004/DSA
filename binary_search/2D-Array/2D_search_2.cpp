#include<bits/stdc++.h>
using namespace std;
bool bsr(int n,int m,vector<vector<int> > &arr,int x){
    int row=0;
    int col=m-1;
    while(row<n&&col>=0){
        if(arr[row][col]==x){
            return true;
        }
        else if(arr[row][col]<x){
            row=row+1;
        }
        else{
            col--;
        }
    }
    return false;
}
int main(){
    vector<vector<int>>arr={{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24}};
    int n=arr.size();
    int m=arr[0].size();
    int x=5;
    bool y=bsr(n,m,arr,x);
    cout<<y;
}