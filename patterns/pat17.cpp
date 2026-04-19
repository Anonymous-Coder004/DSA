#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=0;
    cout<<"enter number of lines";
    cin>>n;
    while(i<n){
        int j=1;
        int k=0;
        int z=0;
        char y='A';
        char x='A';
        while(j<=(n-i-1)){
            cout<<" ";
            j++;
        }
        while(k<=(i)){
            cout<<x;
            x++;
            k++;
        }
        while(z<i){
            char f=y+i-1-z;
            cout<<f;
            z++;
        }
        i++;
        cout<<endl;
    }
    return 0;
}