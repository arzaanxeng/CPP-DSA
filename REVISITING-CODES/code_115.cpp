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

bool findel(Node* head , int x ){
    if(head == NULL) return false;
    auto temp = head;
    bool flag = false;
    while( temp != NULL ){
        if( temp->val == x ) return true;
        temp = temp->next;
    }
    return flag;
}

int main(void){
    // Creating LL in heap memory 
    Node* head = new Node(104);
    Node* second = new Node(240);
    Node* third = new Node(360);
    Node* fourth = new Node(-100);
    Node* fifth = new Node(-350);
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    int x = 104;
    bool ans = findel(head,x);
    if(ans)cout<<"The element is present in the Linked List !";
    else cout<<"The element is not present in the Linked List !";
}