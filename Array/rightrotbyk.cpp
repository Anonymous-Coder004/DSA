class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int>temp;
        k=k%nums.size();
        for(int i=nums.size()-k;i<nums.size();i++){
            temp.push_back(nums[i]);
        }
        for(int i=0;i<=k;i++){
            nums[i+k]=nums[i];
        }
        for(int i=0;i<k;i++){
            nums[i]=temp[i];
        }
        for(auto it:nums){
            cout<<" ";
        }

    }
};
//method 2(optimal)
class Solution {
public:
    void reversea(vector <int>&nums,int s,int e){
        int i=s;
        int j=e-1;
        while(i<=j){
            int temp=nums[i];
            nums[i]=nums[j];
            nums[j]=temp;
            i++;
            j--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        k=k%nums.size();
        int n=nums.size();
        reversea(nums,n-k,n);  // reverse last k elements
        reversea(nums,0,n-k); //reverse remaining ones
        reversea(nums,0,n);  //reverse complete array
    }
};