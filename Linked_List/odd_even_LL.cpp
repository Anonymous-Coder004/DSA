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
Node* oddeven(Node* head){
    if(head==NULL||head->next==NULL||head->next->next==NULL)return head;
    Node* even=head->next;
    Node* temp=head;
    int c=1;
    while((temp->next!=NULL&&temp->next->next!=NULL)||(c%2==0)){
        c++;
        Node* front=temp->next;
        temp->next=front->next;
        temp=front;
    }
    temp->next=even;
    return head;
}
int main(){
    vector<int>arr={2,3};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=oddeven(head);
    print(head);
}