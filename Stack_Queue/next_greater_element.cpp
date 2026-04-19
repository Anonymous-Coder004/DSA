#include<bits/stdc++.h>

using namespace std;
class Solution {
    public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int>st;
        unordered_map<int,int>mpp;
        int i=nums2.size()-1;
        vector<int>ans;
        while(i>=0){
            if(st.empty()){
                st.push(nums2[i]);
                mpp[nums2[i]]=-1;
            }
            else if(st.top()>nums2[i]){
                mpp[nums2[i]]=st.top();
                st.push(nums2[i]);
            }
            else{
                while(!st.empty()&&st.top()<nums2[i]){
                    st.pop();
                }
                if(st.empty())mpp[nums2[i]]=-1;
                else mpp[nums2[i]]=st.top();
                st.push(nums2[i]);
            }
            i--;
        }
        for(int i=0;i<nums1.size();i++){
            ans.push_back(mpp[nums1[i]]);
        }
        return ans;
    }
  };
int main() {
    Solution obj;
    vector < int > nums1= {1,3,5,2,4};
    vector<int>nums2={6,5,4,3,2,1,7};
    vector < int > res = obj.nextGreaterElement(nums1,nums2);
    cout << "The next greater elements are" << endl;
    for (int i = 0; i < res.size(); i++) {
      cout << res[i] << " ";
    }
  }