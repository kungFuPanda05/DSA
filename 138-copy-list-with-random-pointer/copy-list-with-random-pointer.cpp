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
    void print(Node* head){
        Node* curr = head;
        while(curr){
            cout<<curr->val<<" ";
            curr = curr->next;
        }
        cout<<endl;
    }

    Node* copyRandomList(Node* head) {
        if(!head) return NULL;
        
        Node* curr = head;

        while(curr){
            Node* clone = new Node(curr->val);
            clone->next = curr->next;
            curr->next = clone;
            curr = curr->next->next;
        }
        // print(head);

        curr = head;
        while(curr && curr->next){
            Node* clone = curr->next;
            clone->random = (curr->random)?(curr->random->next):NULL;

            curr = curr->next->next;
        }

        curr = head;
        Node *cloneHead = curr->next;
        while(curr && curr->next){
            Node* clone = curr->next;

            curr->next = clone->next;
            curr = curr->next; 

            if(curr) clone->next = curr->next;
            clone = clone->next;
        }

        return cloneHead;
    }
};