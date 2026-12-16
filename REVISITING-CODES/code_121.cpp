#include<iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
 };
 

class Solution {
public:
    ListNode* Insertion_at_Front(ListNode* head){
        ListNode* NewNode = new ListNode(105);
        NewNode->next = head;
        return NewNode; // Return the new head 
    }

    ListNode* Deletion_at_Front(ListNode* head){
        if( head == nullptr ) return nullptr;
        auto temp = head;
        head = head->next;
        delete temp;  // De;te the memory in the HEap in other languages it is done by Garbage Collector !
        return head;
    }
};
