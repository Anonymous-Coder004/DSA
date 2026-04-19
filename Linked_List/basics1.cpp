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
Node* remove_head(Node* head){
    if(head==NULL)return head;
    Node* temp=head;
    head=head->next;
    delete temp;
    return head;
}
Node* remove_tail(Node* head){
    if(head==NULL||head->next==NULL)return NULL;
    Node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    delete (temp->next);
    temp->next=nullptr;
    return head;
}
int main(){
    vector<int>arr={2,5,8,7,9};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=remove_head(head);
    print(head);
    cout<<endl;
    head=remove_tail(head);
    print(head);

}