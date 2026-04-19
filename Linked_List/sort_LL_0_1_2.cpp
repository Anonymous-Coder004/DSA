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
Node* sort_LL(Node* head){
    if(head==NULL||head->next==NULL)return head;
    Node* z=new Node(-1);
    Node* o=new Node(-1);
    Node* t=new Node(-1);
    Node* t1=z;
    Node* t2=o;
    Node* t3=t;
    Node* temp=head;
    while(temp!=NULL){
        if(temp->data==0){
            t1->next=temp;
            t1=t1->next;
        }
        else if(temp->data==1){
            t2->next=temp;
            t2=t2->next;
        }
        else{
            t3->next=temp;
            t3=t3->next;
        }
        temp=temp->next;
    }
    t1->next=(o->next)?o->next:t->next;
    t2->next=t->next;
    t3->next=NULL;
    return z->next;
}
int main(){
    vector<int>arr={2,0};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=sort_LL(head);
    print(head);
}