#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=1;
    cout<<"enter number of lines";
    cin>>n;
    while(i<=n){
        int j=1;
        int k=1;
        int l=1;
        while(j<=i){
            cout<<j;
            j++;
        }
        while(k<=(2*n-2*i)){
            cout<<" ";
            k++;
        }
        while(l<=i){
            cout<<i-l+1;
            l++;
        }
        i++;
        cout<<endl;
    }
    return 0;
}