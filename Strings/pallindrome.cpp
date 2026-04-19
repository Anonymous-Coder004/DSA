#include<bits/stdc++.h>
using namespace std;
char tolower(char c){
    if(c>='a'&&c<='z'){
        return c;
    }
    else{
        return c-'A'+'a';
    }
}
bool validCharacter(char ch){

  return ((ch>='a' && ch<='z')||(ch>='0' && ch<='9')||(ch>='A' && ch<='Z'));

}
bool pallindrome(char name[],int len){
    int i=0;
    int j=len-1;
    while(i<=j){
        while(i<j && !validCharacter(name[i])){
            i++;
        }
        while(i<j && !validCharacter(name[j])){
            j--;
        }
        if(tolower(name[i])!=tolower(name[j])){
            return false;
        }
        else{
            i++;
            j--;
        }
    }
    return true;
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
    int len=getlength(name);
    if(pallindrome(name,len)){
        cout<<"It is Pallindrome";
    }
    else{
        cout<<"Not a pallindrome";
    }


}
