#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1,Node* next1,Node* back1){
        data=data1;
        next=next1;
        back=back1;
    }

    public:
    Node(int data1){
        data=data1;
        next=nullptr;
        back=nullptr;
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
    Node* prev=head;
    for(int i=1;i<arr.size();i++){
        Node* temp=new Node(arr[i],nullptr,prev);
        prev->next=temp;
        prev=temp;
    }
    return head;
}
Node* delete_key(Node* head,int x){
    Node* dnode=new Node(-1);
    Node* t=dnode;
    Node* temp=head;
    while(temp!=NULL){
        if(temp->data!=x){
            t->next=temp;
            temp->back=t;
            t=temp;
        }
        temp=temp->next;
    }
    t->next=NULL;
    head=dnode->next;
    if(head)head->back=NULL;
    delete dnode;
    return head;
}
int main(){
    vector<int>arr={2,2,10,8,4,2,5,2};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=delete_key(head,2);
    print(head);
}