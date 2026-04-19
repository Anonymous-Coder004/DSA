#include<bits/stdc++.h>
using namespace std;
void movez(vector<int>&nums){
    int n=nums.size();
    int temp[n]={0};
    int j=0;
    int i=0;

    while(i<n){
        if(nums[i]!=0){
            temp[j]=nums[i];
            j++;
            i++;
        }
        else{
            i++;
        }
    }
    for(int i=0;i<n;i++){
        nums[i]=temp[i];
    }
}
void movezz(vector<int>&nums){
    int j=-1;
    for(int i=0;i<nums.size();i++){
        if(nums[i]==0){
            j=i;
            break;
        }
    }
    if(j==-1){
        return;
    }
    for(int i=j+1;i<nums.size();i++){
        if(nums[i]!=0){
            swap(nums[i],nums[j]);
            j++;
        }
    }
}
int main(){
    vector<int>nums={0,1,0,3,12};
    movezz(nums);
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }
}