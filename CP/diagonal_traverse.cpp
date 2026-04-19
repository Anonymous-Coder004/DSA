#include<bits/stdc++.h>
using namespace std;
vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
    int m=mat.size();
    int n=mat[0].size();
    vector<int>ans;
    vector<vector<int>>v(m+n-1);
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            v[i+j].push_back(mat[i][j]);
        }
    }
    for(int i=0;i<v.size();i++){
        if(i%2==0){
            for(int j=v[i].size()-1;j>=0;j--){
                ans.push_back(v[i][j]);
            }
        }
        else{
            for(int j=0;j<v[i].size();j++){
                ans.push_back(v[i][j]);
            }
        }
    }
    return ans;
}
vector<int> findDiagonalOrder_better(vector<vector<int>>& mat) {
    int m=mat.size();
    int n=mat[0].size();
    vector<int>ans;
    vector<int>temp;
    int d=0;
    for(int jj=0;jj<n;jj++){
        int i=0;
        int j=jj;
        while(i<m&&j>=0){
            temp.push_back(mat[i][j]);
            i++;
            j--;
        }
        if(d%2==0){
            reverse(temp.begin(),temp.end());
        }
        for(int i=0;i<temp.size();i++){
            ans.push_back(temp[i]);
        }
        temp.clear();
        d++;
    }
    for (int row = 1; row < m; row++) {
        int i=row;
        int j=n-1;
        while (i<m&&j>=0) {
            temp.push_back(mat[i][j]);
            i++;
            j--;
        }

        if(d%2==0)reverse(temp.begin(),temp.end());
        for(int i=0;i<temp.size();i++){
            ans.push_back(temp[i]);
        }
        temp.clear();
        d++;
    }
    return ans;
}
vector<int> findDiagonalOrder_best(vector<vector<int>>& matrix) {
    int N = matrix.size();
    int M = matrix[0].size();
    int row = 0, column = 0;
    int direction = 1;

    vector<int> result(N * M);
    int r = 0;

    while (row < N && column < M) {
        result[r++] = matrix[row][column];

        int new_row = row + (direction == 1 ? -1 : 1);
        int new_column = column + (direction == 1 ? 1 : -1);

        if (new_row < 0 || new_row == N || new_column < 0 || new_column == M) {
            if (direction == 1) {
                row += (column == M - 1 ? 1 : 0);
                column += (column < M - 1 ? 1 : 0);
            } else {
                column += (row == N - 1 ? 1 : 0);
                row += (row < N - 1 ? 1 : 0);
            }
            direction = 1 - direction;
        } else {
            row = new_row;
            column = new_column;
        }
    }
    return result;
}
int main(){
    vector<vector<int>>mat = {{1,2,3},{4,5,6},{7,8,9}};
    vector<int>ans=findDiagonalOrder_better(mat);
    for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
}