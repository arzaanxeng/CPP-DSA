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

int findKthNode_from_end( Node* head , int k ){
    if( head == nullptr ) return -1;
    auto slow = head;
    auto fast = head;
    // Creating a finxes gap of size = k between two pointers !
    for( int i = 1 ; i <= k ; i++ ){
        if( fast == nullptr ) return -1;
        fast = fast->next;
    }
    while( fast != nullptr ){
        slow = slow->next;
        fast = fast->next;
    }
    return slow->val;
}

int main(void){
    // Creating LL in heap memory 
    Node* head = new Node(1004);
    Node* second = new Node(2040);
    Node* third = new Node(3503);
    Node* fourth = new Node(4040);
    Node* fifth = new Node(7680);
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    int k = 3;
    int ans = findKthNode_from_end( head , k );
    cout<<"The value at the node is : "<<ans;
}