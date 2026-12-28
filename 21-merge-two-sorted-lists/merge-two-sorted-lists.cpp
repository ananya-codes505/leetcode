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
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {

        ListNode *head=NULL;
        ListNode *tail=NULL;

        if (l1 == NULL) return l2;
        if (l2 == NULL) return l1;

        while(l1!=NULL && l2!=NULL)
        {
            if(l1->val<=l2->val)
            {
                ListNode *newNode=new ListNode(l1->val);
                if(head==NULL)
                {
                    head=newNode;
                    tail=newNode;
                }

                else
                {
                    tail->next=newNode;
                    tail=newNode;
                }

                l1=l1->next;
            }

            else
            {
                ListNode *newNode=new ListNode(l2->val);
                if(head==NULL)
                {
                    head=newNode;
                    tail=newNode;
                }

                else
                {
                    tail->next=newNode;
                    tail=newNode;
                }

                l2=l2->next;
            }
        }

        while(l1!=NULL)
        {
            ListNode *newNode=new ListNode(l1->val);
            tail->next=newNode;
            tail=newNode;

            l1=l1->next;
        }

        while(l2!=NULL)
        {
            ListNode *newNode=new ListNode(l2->val);
            tail->next=newNode;
            tail=newNode;

            l2=l2->next;
        }

        return head;
        
    }
};