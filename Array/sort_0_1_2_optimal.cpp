#include<bits/stdc++.h>
using namespace std;
void sortColors(vector<int>& nums) {
    int l=0;
    int m=0;
    int h=nums.size()-1;
    while(m<=h){
        if(nums[m]==0){
            swap(nums[m],nums[l]);
            l++;
            m++;
        }
        else if(nums[m]==1){
            m++;
        }
        else{
            swap(nums[m],nums[h]);
            h--;
        }
    }
    return;
}
int main(){
    vector<int>nums={2,0,2,1,1,0};
    sortColors(nums);
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }

}