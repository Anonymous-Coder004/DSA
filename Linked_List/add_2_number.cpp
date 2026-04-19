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
Node* add(Node* head1,Node* head2){
    Node* t1=head1;
    Node* t2=head2;
    Node* dummy=new Node(-1);
    Node* curr=dummy;
    int carry=0;
    while(t1!=NULL||t2!=NULL){
        int sum=carry;
        if(t1)sum+=t1->data;
        if(t2)sum+=t2->data;
        Node* newnode=new Node(sum%10);
        carry=sum/10;
        curr->next=newnode;
        if(t1)t1=t1->next;
        if(t2)t2=t2->next;
        curr=curr->next;
    }
    if(carry){
        Node* newnode=new Node(carry);
        curr->next=newnode;
    }
    return dummy->next;
}
int main(){
    vector<int>arr1={0};
    Node* head1=convert(arr1);
    print(head1);
    cout<<endl;
    vector<int>arr2={0};
    Node* head2=convert(arr2);
    print(head2);
    cout<<endl;
    Node* head=add(head1,head2);
    print(head);
}