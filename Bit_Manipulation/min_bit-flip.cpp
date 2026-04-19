#include <iostream>
using namespace std;
int count(int n){
    int c=0;
    while(n!=0){
        n=n&(n-1);
        c++;
    }
    return c;
}
int flip(int start,int goal){
    return count(start^goal);
}
int main(){
    int start,goal;
    cin>>start;
    cin>>goal;
    cout<<flip(start,goal);

}