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
        if(!head)return nullptr;
        unordered_map<Node*,Node*> pairs;
        Node* cur = head;
        while(cur){
            pairs[cur] = new Node(cur->val);
            cur = cur->next;
        }
        cur = head;
        Node* ret = nullptr;
        Node* newCur = nullptr;
      
        while(cur){
            if(!ret){
                ret = pairs[cur];
                if(cur->next)ret->next = pairs[cur->next];
                if(cur->random)ret->random = pairs[cur->random];
                newCur = ret;
            }else{
                newCur-> next = pairs[cur];
                newCur = newCur->next;
                if(cur->next)newCur->next = pairs[cur->next];
                if(cur->random)newCur->random = pairs[cur->random];


            }
            cur = cur->next;
        }
        return ret;
    }
};
