class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c=0;
        int x=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                x=0;
            }
            else{
                x++;
            }
            if(x>c){
                c=x;
            }
        }
        return c;
    }
};