#include<iostream>
using namespace std;

// Creating the Node class
class Node{
public:
    int val;
    Node* next;

    Node( int val ){
        this->val = val;
        next = NULL;    // setting default value as NULL
    }
};

int findNodeVal(Node* head , int k ){
    if( head == nullptr ) return -1; // Empty Linked List 
    auto ptr = head;
    for( int i = 1 ; i <= k-1 ; i++ ){
        ptr = ptr->next;
        if( ptr == nullptr ) return -1; // Value of k exceeds the length of the given Linked List 
    }
    return ptr->val;
}

int main(void){
    // Creating LL in heap memory 
    Node* head = new Node(1004);
    Node* second = new Node(2040);
    Node* third = new Node(-350);
    Node* fourth = new Node(-100);
    Node* fifth = new Node(78);
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    int x = 1; // x > 0
    int ans = findNodeVal(head,x);
    cout<<"\nThe value of the "<<x<<" Node in the Linked List is : "<<ans;
}