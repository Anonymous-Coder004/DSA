#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1,Node* next1){
        data=data1;
        next=next1;
    }

    public:
    Node(int data1){
        data=data1;
        next=nullptr;
    }
};
void print(Node* head){
    Node* temp= head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
Node* convert(vector<int> &arr){
    Node* head=new Node(arr[0]);
    Node* mover=head;
    for(int i=1;i<arr.size();i++){
        Node* temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;
}
int helper(Node* temp){
    if(temp==NULL){
        return 1;
    }
    int carry=helper(temp->next);
    temp->data=temp->data+carry;
    if(temp->data<10)return 0;
    temp->data=0;
    return 1;
}
Node* add1(Node* head){
    int carry=helper(head);
    if(carry==1){
        Node* newnode=new Node(1);
        newnode->next=head;
        return newnode;
    }
    return head;
}
int main(){
    vector<int>arr={9};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=add1(head);
    print(head);
}