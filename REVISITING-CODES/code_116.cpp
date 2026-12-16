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

int findMin(Node* head , int x ){
    if( head == nullptr ) return INT_MIN;
    int min = INT_MAX;
    auto temp = head;
    while( temp != nullptr ){
        if( temp->val < min ) min = temp->val;
        temp = temp->next;
    }
    return min;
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
    int x = 104;
    int ans = findMin(head,x);
    cout<<"\nThe min value in the Linked List is : "<<ans;
}