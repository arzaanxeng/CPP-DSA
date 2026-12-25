/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
/*

class Solution {
public:
    ListNode* getMiddleNode(ListNode* head){
        auto slow = head;
        auto fast = head->next; // to get the middle element ( the prev one )
        while( fast != nullptr && fast->next != nullptr ){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

    ListNode* reverseList(ListNode* head){
        ListNode* prev = nullptr;
        ListNode* current = head;
        while( current != nullptr ){
            auto next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        return prev;
    }
    
    bool isPalindrome(ListNode* head) {
        if( head == nullptr || head->next == nullptr ) return true;
        // Break the Shwarma in half and check wether it is identical by reversing the other half 
        // Break
        auto h1 = head;
        auto middle = getMiddleNode(h1);
        auto h2 = middle->next;
        middle->next = nullptr;
        // Got our two parts 
        // reverse the other half
        h2 = reverseList(h2);

        // The LL with h1 as head might have size greater than the one with h2 (+1)
        while( h2 != nullptr ){
            if( h1->val != h2->val ) return false;
            h1 = h1->next;
            h2 = h2->next;
        }
        return true;

    }
};
*/