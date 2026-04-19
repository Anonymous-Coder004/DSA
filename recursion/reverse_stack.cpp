#include<bits/stdc++.h>
using namespace std;
void printStack(stack<int>s) {
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}
void insert_bottom(stack<int>&s,int top){
    if(s.empty()){
        s.push(top);
        return;
    }
    int val=s.top();
    s.pop();
    insert_bottom(s,top);
    s.push(val);
    return;

}
stack<int> reverse(stack<int>s){
    if(s.empty()){
        return s;
    }
    int top=s.top();
    s.pop();
    s=reverse(s);
    insert_bottom(s,top);
    return s;
}
int main(){
    stack<int>s;
    s.push(11);
    s.push(2);
    s.push(32);
    s.push(3);
    s.push(41);
    printStack(s);
    s=reverse(s);
    printStack(s);
}