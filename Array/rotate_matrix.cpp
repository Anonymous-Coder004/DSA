#include<bits/stdc++.h>
using namespace std;
void reverse(int i,vector<vector<int>>&matrix){
    int x=0;
    int y=matrix[i].size()-1;
    while(x<=y){
        swap(matrix[i][x],matrix[i][y]);
        x++;
        y--;
    }
}
void rotatematrix(vector<vector<int>>&matrix){
    //Transpose
    for(int i=0;i<matrix.size();i++){
        for(int j=i;j<matrix.size();j++){
            if(i!=j){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
    }
    //reverse
    for(int i=0;i<matrix.size();i++){
        reverse(i,matrix);
    }
    //Done
    return;
}
int main(){
    vector<vector<int>>matrix={{1,2,3},{4,5,6},{7,8,9}};
    rotatematrix(matrix);
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[0].size();j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}