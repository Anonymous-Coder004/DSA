#include<bits/stdc++.h>
using namespace std;
int longestConsecutive(vector<int>& nums) {
    if(nums.size()==0)return 0;
    unordered_set<int>elements;
    int longest=1;
    int c=0;

    for(int i=0;i<nums.size();i++){
        elements.insert(nums[i]);
    }
    for(auto it:elements){
        if(elements.find(it-1)==elements.end()){
            int c=1;
            int x=it;
            while(elements.find(x+1)!=elements.end()){
                c++;
                x++;
            }
            longest=max(c,longest);
        }
    }
    return longest;
}
int longestConsecutivebrute(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    int c=0;
    int longest=1;
    int lasts=INT_MIN;
    for(int i=0;i<nums.size();i++){
        if(nums[i]-1==lasts){
            c++;
            lasts=nums[i];
        }
        else if(lasts!=nums[i]){
            c=1;
            lasts=nums[i];
        }
        longest=max(longest,c);
    }
    return longest;
}
int main(){
    vector<int>nums={0,3,7,2,5,8,4,6,0,1};
    cout<<longestConsecutive(nums);
}