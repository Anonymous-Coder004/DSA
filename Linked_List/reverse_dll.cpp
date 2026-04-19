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
Node* reverse(Node* head){
    if(head==NULL||head->next==NULL)return head;
        Node* temp=head;
        Node* last=NULL;
        while(temp!=NULL){
            last=temp->back;
            temp->back=temp->next;
            temp->next=last;
            temp=temp->back;
        }
        return last->back;
}
int main(){
    vector<int>arr={12,5,8,7,13,56,4};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=reverse(head);
    print(head);
}