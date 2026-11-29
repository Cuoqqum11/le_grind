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
        unordered_map<Node*, Node*> copyOf;
        copyOf[nullptr] = nullptr;

        for (Node* cur = head; cur != nullptr; cur = cur->next) {
            copyOf[cur] = new Node(cur->val);
        }

        // pass 2: translate both pointers through the map
        for (Node* cur = head; cur != nullptr; cur = cur->next) {
            copyOf[cur]->next = copyOf[cur->next];
            copyOf[cur]->random = copyOf[cur->random];
        }

        return copyOf[head];
    }
};
