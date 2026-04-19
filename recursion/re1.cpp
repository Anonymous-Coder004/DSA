#include<bits/stdc++.h>
using namespace std;
int c=0;
void print(){
    if(c==5){
        return;
    }
    cout<<"Yash"<<endl;
    c++;
    print();
}
int main(){
    print();
}