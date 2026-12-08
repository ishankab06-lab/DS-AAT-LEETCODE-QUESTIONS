/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
void reorderList(struct ListNode* head) {
    
    struct ListNode* fast;
    struct ListNode*slow;
    struct ListNode* top = NULL;
    struct ListNode*temp;
    fast = head;
    slow = head;
    while(fast && fast->next){
        fast = fast->next->next;
        slow = slow->next;
    }
    struct ListNode*curr = NULL;
    curr = slow->next;
    slow->next = NULL;
    while(curr!=NULL){
        temp = curr->next;
        curr->next = top;
        top = curr;
        curr=temp;
    }
    
    fast = head;
    while(top!=NULL){
        
        temp = fast->next;
        fast->next = top;
        top = top->next;
        fast->next->next = temp;
        fast = temp;
    }
    head;

}
