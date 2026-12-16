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

    ListNode* getPrev(ListNode* head, int k) {
        auto temp = head;
        // Remeber not to be stupid
        for (int i = 1; i < k - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }
        return temp;
    }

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
    // Head , value of Node , posn of Node insertion
    ListNode* Insert_at_KthNode(ListNode* head , int value , int k ){
        if( k == 1 ) return Insertion_at_Front(head);
        auto prev = getPrev(head , k);
        ListNode* newNode = new ListNode(value);
        // 6->7->8->9->2
        // 6->7->5->8->..
        newNode->next = prev->next; // forward Link 
        prev->next = newNode;       // backward Link
        return head;
    }
};
