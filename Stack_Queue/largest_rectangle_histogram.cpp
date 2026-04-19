#include<bits/stdc++.h>
using namespace std;

int largestRectangleArea(vector<int>& heights) {
    stack<int>st;
    int ans=0;
    for(int i=0;i<heights.size();i++){
        while(!st.empty()&&heights[st.top()]>=heights[i]){
            int ele=heights[st.top()];
            st.pop();
            int nse=i;
            int pse=st.empty()?-1:st.top();
            ans=max(ele*(nse-pse-1),ans);
        }
        st.push(i);
    }
    while(!st.empty()){
        int nse=heights.size();
        int ele=heights[st.top()];
        st.pop();
        int pse=st.empty()?-1:st.top();
        ans=max(ele*(nse-pse-1),ans);
    }
    return ans;
}
int main() {
    vector < int > arr;
    arr = {2,1,5,6,2,3};
    cout<<largestRectangleArea(arr);
    return 0;
  }
  int largestRectangleAreabrute(vector<int>& heights) {
    vector<int>pse(heights.size(),-1);
    vector<int>nse(heights.size(),heights.size());
    stack<int>st;
    int ans=0;
    for(int i=0;i<heights.size();i++){
        while(!st.empty()&&heights[st.top()]>=heights[i]){
            st.pop();
        }
        if(!st.empty())pse[i]=st.top();
        st.push(i);
    }
    while(!st.empty())st.pop();
    for(int i=heights.size()-1;i>=0;i--){
        while(!st.empty()&&heights[st.top()]>=heights[i]){
            st.pop();
        }
        if(!st.empty())nse[i]=st.top();
        st.push(i);
    }
    for(int i=0;i<heights.size();i++){
        int x=heights[i]*(nse[i]-pse[i]-1);
        ans=max(x,ans);
    }
    return ans;
}