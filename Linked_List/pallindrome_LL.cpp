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
Node* reverse(Node* head){
    if(head==NULL||head->next==NULL)return head;
    Node* current=head;
    Node* last=NULL;
    while(current!=NULL){
        Node* front=current->next;
        current->next=last;
        last=current;
        current=front;
    }
    return last;
}
Node* middle(Node* head){
    if(head==NULL||head->next==NULL)return head;
    Node* fast=head;
    Node* slow=head;
    while(fast->next!=NULL&&fast->next->next!=NULL){
        fast=fast->next->next;
        slow=slow->next;
    }
    return slow;
}
bool check(Node* head){
    if(head==NULL||head->next==NULL)return true;
    Node* second=middle(head);
    Node* newhead=reverse(second->next);
    second=newhead;
    Node* first=head;
    while(second!=NULL){
        if(first->data!=second->data){
            newhead=reverse(newhead);
            return false;
        }
        first=first->next;
        second=second->next;
    }
    newhead=reverse(newhead);
    return true;
}
int main(){
    vector<int>arr={1,2,2,1};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    cout<<check(head);
}