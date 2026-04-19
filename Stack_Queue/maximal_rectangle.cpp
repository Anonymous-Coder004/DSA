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
int maximalRectangle(vector<vector<char>>& matrix) {
    vector<vector<int>> prefix(matrix.size(), vector<int>(matrix[0].size(), 0));
    int ans=0;
    for(int i=0;i<matrix[0].size();i++){
        int c = 0;
        for (int j = 0; j < matrix.size(); j++) {
            if (matrix[j][i] == '0') c = 0;  
            else c += (matrix[j][i] - '0');
            prefix[j][i] = c;
        }
    }
    for(int i=0;i<prefix.size();i++){
        ans=max(ans,largestRectangleArea(prefix[i]));
    }
    return ans;
}
int main(){
    vector<vector<char>>matrix={
        {'1', '0', '1', '0', '0'},
        {'1', '0', '1', '1', '1'},
        {'1', '1', '1', '1', '1'},
        {'1', '0', '0', '1', '0'}
    };
    cout<<maximalRectangle(matrix);
}