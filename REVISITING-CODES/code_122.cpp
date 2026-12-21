
/*
*
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 
class Solution {
public:

    ListNode* MergeTwoSortList(ListNode* list1 , ListNode* list2){
        ListNode* dummy = new ListNode(-1); // Won't be used in comparison
        auto tail = dummy;

        auto ptr1 = list1;
        auto ptr2 = list2;

        while( ptr1 != nullptr and ptr2 != nullptr ){
            if( ptr1->val < ptr2->val ){
                tail->next = ptr1;
                tail = ptr1;
                ptr1 = ptr1->next;
            }
            else{
                tail->next = ptr2;
                tail = ptr2;
                ptr2 = ptr2->next;
            }
        }
        if( ptr1 != nullptr ) tail->next = ptr1;
        if( ptr2 != nullptr ) tail->next = ptr2;

        return dummy->next;
    }

    ListNode* getMiddle(ListNode* head){
        auto slow = head;
        auto fast = head->next;

        while( fast != nullptr && fast->next != nullptr ){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow; // The middle one will be the 1->2 : 1
    }

    ListNode* sortList(ListNode* head) {
        if( head == nullptr or head->next == nullptr ) return head;

        auto middle = getMiddle(head);
        auto h1 = head;
        auto h2 = middle->next;
        middle->next =nullptr;

        h1 = sortList(h1);
        h2 = sortList(h2);

        return MergeTwoSortList(h1,h2);
    }
};
*/