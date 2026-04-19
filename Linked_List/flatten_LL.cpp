#include<bits/stdc++.h>
using namespace std;
class Node {
public:
    int data;
    Node *next;
    Node *child;

    // Constructors to initialize the
    // data, next, and child pointers
    Node() : data(0), next(nullptr), child(nullptr) {};
    Node(int x) : data(x), next(nullptr), child(nullptr) {}
    Node(int x, Node *nextNode, Node *childNode) : data(x), next(nextNode), child(childNode) {}
};
void printOriginalLinkedList(Node* head, int depth) {
    while (head != nullptr) {
        cout << head->data;

        // If child exists, recursively
        // print it with indentation
        if (head->child) {
            cout << " -> ";
            printOriginalLinkedList(head->child, depth + 1);
        }

        // Add vertical bars
        // for each level in the grid
        if (head->next) {
            cout << endl;
            for (int i = 0; i < depth; ++i) {
                cout << "| ";
            }
        }
        head = head->next;
    }
}
void printLinkedList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->child;
    }
    cout << endl;
}
Node* merge2(Node* head1,Node* head2){
    Node* dnode=new Node(-1);
    Node* res=dnode;
    while(head1!=NULL&&head2!=NULL){
        if(head1->data<head2->data){
            res->child=head1;
            res=head1;
            head1=head1->child;
        }
        else{
            res->child=head2;
            res=head2;
            head2=head2->child;
        }
        res->next=NULL;
    }
    if(head1)res->child=head1;
    if(head2)res->child=head2;
    if(dnode->child){
        dnode->child->next = NULL;
    }
    return dnode->child;
}
Node* flatten(Node* head){
    if(head==NULL||head->next==NULL)return head;
    Node* mhead=flatten(head->next);
    return merge2(head,mhead);
}
int main() {
    Node* head = new Node(5);
    head->child = new Node(14);
    
    head->next = new Node(10);
    head->next->child = new Node(4);
    
    head->next->next = new Node(12);
    head->next->next->child = new Node(20);
    head->next->next->child->child = new Node(13);
    
    head->next->next->next = new Node(7);
    head->next->next->next->child = new Node(17);
    cout << "Original linked list:" << endl;
    printOriginalLinkedList(head, 0);
    Node* flattened = flatten(head);
    cout << "\nFlattened linked list: ";
    printLinkedList(flattened);

    return 0;
}
