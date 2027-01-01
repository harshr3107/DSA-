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


class compare
{

    public: 

    bool operator()(ListNode* a,ListNode* b)
    {
        return a->val>b->val;
    }


};



class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        priority_queue<ListNode*,vector<ListNode*>,compare> pq;

        for(auto it: lists)
        {
            if(it!=NULL)
            {
             pq.push(it);
            }
        }

        ListNode* prev = new ListNode(-1);
        ListNode* head = prev;


        while(!pq.empty())
        {
            ListNode* h = pq.top();
            pq.pop();

            ListNode* temp = new ListNode(h->val);
            h=h->next;
            if(h!=NULL)
            {
                pq.push(h);
            }
            head->next=temp;
            head=head->next;

        }

        return prev->next;
        
    }
};