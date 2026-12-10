/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        
        if(head==NULL)return head;
        Node *h = head;
        
        while(h){
            Node *n = new Node(h->val);

            if(h->random){
                Node *t = h->random;
                h->random = n;
                n->random = t;
            }else{
                h->random=n;
            }
            h=h->next;


        }

        h=head;
        Node *ans = h->random;

        while(h){
            if(h->next)h->random->next = h->next->random;
            if(h->random->random)h->random->random = h->random->random->random;
            h=h->next;
        }

        return ans;

    }
};
