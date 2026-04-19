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
Node* remove(Node* head){
    if(head->next==NULL||head==NULL)return NULL;
    Node* slow=head;
    Node* fast=head;
    int c=0;
    while(fast!=NULL&&fast->next!=NULL){
        c++;
        fast=fast->next->next;
        if(c>1){
            slow=slow->next;
        }
    }
    Node* del=slow->next;
    slow->next=del->next;
    del->next=NULL;
    return head;
}
int main(){
    vector<int>arr={2,3,4,5,6};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=remove(head);
    cout<<"Output is ";
    print(head);
}