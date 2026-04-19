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
Node* deleteHead(Node* head){
    if(head==NULL||head->next==NULL)return NULL;
    Node* prev=head;
    head=head->next;
    head->back=nullptr;
    prev->next=nullptr;
    delete prev;
    return head;
}
Node* deleteTail(Node* head){
    if(head==NULL||head->next==NULL)return NULL;
    Node* tail=head;
    while(tail->next!=NULL){
        tail=tail->next;
    }
    Node* prev=tail->back;
    prev->next=nullptr;
    tail->back=nullptr;
    delete tail;
    return head;
}
Node* delete_kth(Node* head,int k){
    if(head==NULL)return NULL;
    Node* temp=head;
    int c=0;
    while(temp!=NULL){
        c++;
        if(c==k)break;
        temp=temp->next;
    }
    Node* prev=temp->back;
    Node* front=temp->next;
    if(prev==NULL&&front==NULL){
        delete temp;
        return NULL;
    }
    else if(prev==NULL){
        return deleteHead(head);
    }
    else if(front==NULL){
        return deleteTail(head);
    }
    else{
        prev->next=front;
        front->back=prev;
        temp->back=nullptr;
        temp->next=nullptr;
        return head;
    }
}
void Delete_node(Node* temp){
    Node* prev=temp->back;
    Node* front=temp->next;
    if(front==NULL){
        prev->next=nullptr;
        temp->back=nullptr;
        delete temp;
        return;
    }
    prev->next=front;
    front->back=prev;
    temp->next=temp->back=nullptr;
    delete temp;
}
int main(){
    vector<int>arr={12,5,8,7,13,56,4};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=deleteHead(head);
    print(head);
    cout<<endl;
    head=deleteTail(head);
    print(head);
    cout<<endl;
    head=delete_kth(head,4);
    print(head);
    cout<<endl;
    Delete_node(head->next->next);
    print(head);
    cout<<endl;

}