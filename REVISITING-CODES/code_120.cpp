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
    ListNode* IntersectionNode(ListNode* head1 , ListNode* head2){
        // x + z + y = y + z + x --> This will give the node where the pt @ whcih we will find NodeIntersecn()
        auto ptr1 = head1;
        auto ptr2 = head2;
        while( ptr1 != ptr2 ){
            ptr1 = ptr1->next;
            ptr2 = ptr2->next;
            if( ptr1 == nullptr ) ptr1 = head2;
            if( ptr2 == nullptr ) ptr2 = head1;
        }
        return ptr1;
    }
};
/* This can also be solved by length logic such that we find the differnce between two Linked List length 
and make both the head come @ same point using the difference obtained ! */