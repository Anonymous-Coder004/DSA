#include<bits/stdc++.h>
using namespace std;
void reverse(char name[],int len){
    int i=0;
    int j=len-1;
    while(i<j){
        swap(name[i++],name[j--]);
    }
}
int getlength(char name[]){
    int c=0;
    for(int i=0;name[i]!='\0';i++){
        c++;
    }
    return c;
}
int main(){
    char name[20];
    cin>>name;
    cout<<"Your name is "<<name<<endl;
    int len=getlength(name);
    cout<<"length is "<<len<<endl;
    reverse(name,len);
    cout<<"Reverse is "<<name;
    return 0;
}