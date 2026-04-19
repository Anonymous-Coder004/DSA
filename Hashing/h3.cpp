#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<int,int>hash;
    int arr[n];
    for (int i=0;i<n;i++){
        int x;
        cin>>x;
        arr[i]=x;
        hash[arr[i]]++;
    }
    int q;
    cin>>q;
    while(q--){
        int num;
        cin>>num;
        cout<<hash[num]<<endl;
    }
}

