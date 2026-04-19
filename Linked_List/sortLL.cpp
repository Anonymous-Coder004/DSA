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
Node* mergeLL(Node* head1,Node* head2){
    Node* t1=head1;
    Node* t2=head2;
    Node* dnode=new Node(-1);
    Node* temp=dnode;
    while(t1!=NULL&&t2!=NULL){
        if(t1->data<t2->data){
            temp->next=t1;
            temp=t1;
            t1=t1->next;
        }
        else{
            temp->next=t2;
            temp=t2;
            t2=t2->next;
        }
    }
    if(t1){
        temp->next=t1;
    }
    else{
        temp->next=t2;
    }
    return dnode->next;
}
Node* middle(Node* head){
    if(head==NULL||head->next==NULL)return head;
    Node* temp1=head->next;
    Node* temp2=head;
    while(temp1!=NULL&&temp1->next!=NULL){
        temp1=temp1->next->next;
        temp2=temp2->next;
    }
    return temp2;
}
Node* sortLL(Node* head){
    if(head==NULL||head->next==NULL)return head;
    Node* middleN=middle(head);
    Node* leftpart=head;
    Node* rightpart=middleN->next;
    middleN->next=NULL;
    leftpart=sortLL(leftpart);
    rightpart=sortLL(rightpart);
    return mergeLL(leftpart,rightpart);
}
int main(){
    vector<int>arr={-1,5,3,4,0};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=sortLL(head);
    print(head);
}