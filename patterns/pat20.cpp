#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=1;
    cout<<"enter number of lines";
    int sp=2*n-2;
    cin>>n;
    while(i<=2*n-1){
        int s=i;
        int j=1;
        int k=1;
        int l=1;
        if(i>n)s=2*n-1;
        while(int j=1<=s){
            cout<<"*";
            j++;
        }
        while(int k=1<=sp){
            cout<<" ";
            k++;
        }
        while(int l=1<=s){
            cout<<"*";
            l++;
        }
        i++;
        cout<<endl;
        if(i<n)sp-=2;
        else sp+=2;
    }
    return 0;
}