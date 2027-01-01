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

    ListNode* reverselist(ListNode* l1)
    {
        ListNode* prev=NULL;
        ListNode* current = l1;
        ListNode* nextt;


        while(current!=NULL)
        {
            nextt=current->next;
            current->next=prev;
            prev=current;
            current=nextt;

        }

        
        return prev;

    }


    void display(ListNode* l1)
    {
        while(l1!=NULL)
        {
            cout<<l1->val<<" ";
            l1=l1->next;
        }

        cout<<endl;

    }


    
   
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

         
        ListNode* rl1 = l1;
        ListNode* rl2 = l2;
        int carry=0;

        ListNode* prev = new ListNode(-1);
        ListNode* head = prev;

        while(rl1!=NULL && rl2!=NULL)
        {

            int csum = rl1->val+rl2->val+carry;
            int val=csum;
            carry=0;
            
            if(csum>=10)
            {
                val=csum%10;
                csum=csum/10;
                carry=csum;
            }

            cout<<"the value of node is "<<val<<" and carry is "<<carry<<endl;

            ListNode* h = new ListNode(val);
            head->next=h;
            head=head->next;
            rl1=rl1->next;
            rl2=rl2->next;

        }

        while(rl1!=NULL)
        {
            int csum = rl1->val+carry;
            int val=csum;
            carry=0;
            
            if(csum>=10)
            {
                val=csum%10;
                csum=csum/10;
                carry=csum;
            }

            cout<<"the value of node is "<<val<<" and carry is "<<carry<<endl;

            ListNode* h = new ListNode(val);
            head->next=h;
            head=head->next;
            rl1=rl1->next;


        }

        while(rl2!=NULL)
        {

            int csum = rl2->val+carry;
            int val=csum;
            carry=0;
            
            if(csum>=10)
            {
                val=csum%10;
                csum=csum/10;
                carry=csum;
            }

            cout<<"the value of node is "<<val<<" and carry is "<<carry<<endl;

            ListNode* h = new ListNode(val);
            head->next=h;
            head=head->next;
            rl2=rl2->next;

        }

        if(carry!=0)
        {
            ListNode* h = new ListNode(carry);
            head->next=h;
            head=head->next;

        }


        return prev->next;

       
        

        //return l1;
        
    }
};