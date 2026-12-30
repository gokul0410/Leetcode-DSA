/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if(root == nullptr || root->left == nullptr)  
            return root;
        queue<Node*> q;
        q.push(root); q.push(nullptr);
        Node* prev = nullptr;
        while(!q.empty()){
            Node* n = q.front();
            q.pop();
            if(n == nullptr){
                if(q.size() == 0) break;
                q.push(nullptr);
            }else{
                if(n->left)  q.push(n->left);
                if(n->right) q.push(n->right);
                if(prev != nullptr) prev->next = n;
            }
            prev = n;
        }   
        return root;
    }
};