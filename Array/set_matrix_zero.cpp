#include<bits/stdc++.h>
using namespace std;
void markrows(int i,vector<vector<int>>& matrix){
    for(int j=0;j<matrix[i].size();j++){
        if(matrix[i][j]!=0)matrix[i][j]=-1;
    }
}
void markcols(int j,vector<vector<int>>& matrix){
    for(int i=0;i<matrix.size();i++){
        if(matrix[i][j]!=0)matrix[i][j]=-1;
    }
}
void setZeroes(vector<vector<int>>& matrix) {
    int col0=1;
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[0].size();j++){
            if(matrix[i][j]==0){
                if(j!=0) matrix[0][j]=0;
                else col0=0;
               matrix[i][0]=0;
            }
        }
    }
    for(int i=1;i<matrix.size();i++){
        for(int j=1;j<matrix[0].size();j++){
            if(matrix[i][j]!=0){
                if(matrix[0][j]==0||matrix[i][0]==0){
                    matrix[i][j]=0;
                }
            }
        }
    }
    if(matrix[0][0]==0)for(int j=0;j<matrix[0].size();j++)matrix[0][j]=0;
    if(col0==0)for(int i=0;i<matrix.size();i++)matrix[i][0]=0;
    return;

}
int main(){
    vector<vector<int>>matrix={{1,1,1},{1,0,1},{1,1,1}};
    setZeroes(matrix);
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[0].size();j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}
void setZeroesBrute(vector<vector<int>>& matrix) {
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[0].size();j++){
            if(matrix[i][j]==0){
               markrows(i,matrix);
               markcols(j,matrix);
            }
        }
    }
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[0].size();j++){
            if(matrix[i][j]==-1){
                matrix[i][j]=0;
            }
        }
    }
    return;

}
void setZeroesbrute(vector<vector<int>>& matrix) {
    unordered_set<int>row;
    unordered_set<int>col;
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[0].size();j++){
            if(matrix[i][j]==0){
                row.insert(i);
                col.insert(j);
            }
        }
    }
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[0].size();j++){
            if(row.find(i)!=row.end()||col.find(j)!=col.end()){
                matrix[i][j]=0;
            }
        }
    }
    return;

}