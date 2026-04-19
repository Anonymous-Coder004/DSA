#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=0;
    cout<<"enter number of lines";
    cin>>n;
    while(i<n){
        int j=1;
        int k=1;
        while(j<=(i)){
            cout<<" ";
            j++;
        }
        while(k<=(2*n-(2*i+1))){
            cout<<"*";
            k++;
        }
        i++;
        cout<<endl;
    }
    return 0;
}