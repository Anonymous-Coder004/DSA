#include<bits/stdc++.h>

using namespace std;
class Solution {
    public:
    vector<int> nextGreaterElement(vector<int>& nums2) {
        stack<int>st;
        int n=nums2.size();
        int i=n-1;
        vector<int>ans(nums2.size(),-1);
        while(i>=0){
            while(!st.empty()&&st.top()>=nums2[i])st.pop();
            int x=nums2[i];
            if(st.empty()) nums2[i]=-1;
            else if(!st.empty()&&st.top()<nums2[i]){
                nums2[i]=st.top();
            }
            st.push(x);
            i--;
        }
        return nums2;
    }
  };
int main() {
    Solution obj;

    vector<int>nums2={3724,5151,801,1768,6220};
    vector < int > res = obj.nextGreaterElement(nums2);
    cout << "The next greater elements are" << endl;
    for (int i = 0; i < res.size(); i++) {
      cout << res[i] << " ";
    }
  }