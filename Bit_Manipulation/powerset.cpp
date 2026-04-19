#include <iostream>
#include<vector>
using namespace std;
vector<vector<int>>power(vector<int>nums){
    vector<vector<int>>ans;
    int n=nums.size();
    int sub=1<<n;
    for(int i=0;i<sub;i++){
        vector<int>l;
        for(int j=0;j<n;j++){
            if(i&(1<<j)){
                l.push_back(nums[j]);
            }
        }
        ans.push_back(l);
    }
    return ans;
}
int main(){
    vector<int>nums={2,1,4,4,1};
    vector<vector<int>>v=power(nums);
}