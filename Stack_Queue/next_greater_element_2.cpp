#include<bits/stdc++.h>

using namespace std;
class Solution {
    public:
    vector<int> nextGreaterElement(vector<int>& nums2) {
        stack<int>st;
        int n=nums2.size();
        int i=2*n-1;
        vector<int>ans(nums2.size(),-1);
        while(i>=0){
            while(!st.empty()&&st.top()<=nums2[i%n])st.pop();
            if(i<n){
                if(!st.empty()&&st.top()>nums2[i%n]){
                    ans[i]=st.top();
                }
            }
            st.push(nums2[i%n]);
            i--;
        }
        return ans;
    }
  };
int main() {
    Solution obj;

    vector<int>nums2={1,2,3,4,3};
    vector < int > res = obj.nextGreaterElement(nums2);
    cout << "The next greater elements are" << endl;
    for (int i = 0; i < res.size(); i++) {
      cout << res[i] << " ";
    }
  }