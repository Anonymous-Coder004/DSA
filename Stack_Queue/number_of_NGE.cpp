#include<bits/stdc++.h>

using namespace std;
class Solution {
    public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int>st;
        stack<int>temp;
        unordered_map<int,int>mpp;
        int i=nums2.size()-1;
        vector<int>ans;
        while(i>=0){
            int x=nums2[i];
            while(!st.empty()&&st.top()<=nums2[i]){
                temp.push(st.top());
                st.pop();
            }
            temp.push(x);
            mpp[i]=st.size();
            while(!temp.empty()){
                st.push(temp.top());
                temp.pop();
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
    vector < int > nums1= {0, 5};
    vector<int>nums2={3, 4, 2, 7, 5, 8, 10, 6};
    vector < int > res = obj.nextGreaterElement(nums1,nums2);
    cout << "The next greater elements are" << endl;
    for (int i = 0; i < res.size(); i++) {
      cout << res[i] << " ";
    }
  }