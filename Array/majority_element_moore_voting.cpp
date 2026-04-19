#include<bits/stdc++.h>
using namespace std;
int majorityElement(vector<int>& nums) {
    int ele;
    int c=0;
    for(int i=0;i<nums.size();i++){
        if(c==0){
            ele=nums[i];
            c=1;
        }
        else if(nums[i]==ele){
            c++;
        }
        else c--;
    }
    return ele;
}
int main(){
    vector<int>nums={2,2,1,1,1,2,2};
    cout<<majorityElement(nums);

}