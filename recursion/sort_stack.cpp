#include<bits/stdc++.h>
using namespace std;
void insert(stack<int>& s, int temp) {
    if (s.empty() || s.top() <= temp) {
        s.push(temp);
        return;
    }
    int val = s.top();
    s.pop();
    insert(s, temp);
    s.push(val);
}

stack<int> sorted_s(stack<int>s) {
    if (s.size() == 1) {
        return s;
    }
    int temp = s.top();
    s.pop();
    s = sorted_s(s); 
    insert(s, temp);
    return s;
}
void printStack(stack<int> s) {
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}
int main(){
    stack<int>s;
    s.push(11);
    s.push(2);
    s.push(32);
    s.push(3);
    s.push(41);
    printStack(s);
    s=sorted_s(s);
    printStack(s);
}