#include <stdlib.h>
struct ListNode* removeElements(struct ListNode* head, int val) 
{
    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->next = head;
    struct ListNode* current = dummy;
    while (current->next != NULL) 
    {
        if (current->next->val == val) 
        {
            struct ListNode* temp = current->next;
            current->next = temp->next;
            free(temp);  // prevent memory leak
        } 
        else 
        {
            current = current->next;
        }
    }
    struct ListNode* newHead = dummy->next;
    free(dummy);
    return newHead;
}
