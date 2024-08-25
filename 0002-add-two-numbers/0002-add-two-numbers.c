/**
 * Definition for singly-linked list->
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode *create(int data){
    struct ListNode *newnode = (struct ListNode*)malloc(sizeof(struct ListNode));
            newnode->val= data;
            newnode->next = NULL;
            return newnode;
    }

    int carry =0;
        struct ListNode *head = NULL;
        struct ListNode *tail = NULL;

    while(l1!=NULL || l2!= NULL || carry != 0){

        int val1 = (l1!= NULL) ? l1->val : 0;
        int val2 = (l2!= NULL) ? l2->val : 0;
        int value = val1 +val2+carry;
        carry = value/10;
        struct ListNode *current = create(value%10);
        if(head == NULL){
            head = current;
            tail = current;
        }
        else{
        tail ->next = current;  // tail = tail->next;
        tail = current;
        }

        if (l1 != NULL) l1 = l1->next;
        if (l2 != NULL) l2 = l2->next;
       
    }
    
        return head;
}