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
        queue<Node*> q;

        q.push(root);
        q.push(NULL);

        while(q.empty()==false && q.front()!=NULL) {
            
            int n = q.size();
            // cout<<"SIze: "<<n<<endl;

            while(n>0) {
                Node* node = q.front();
                q.pop(); 
                if(node==NULL){
                    // cout<<"NULL"<<endl;
                    n--;
                    continue;
                    
                } 
                // cout<<node->val<<endl;

                node->next = q.front();

                if(node->left) {
                    q.push(node->left);
                }

                if(node->right) {
                    q.push(node->right);
                }
                
                n--;
            }   
            if(q.empty()==false)
                q.push(NULL);       
        }

        return root;
    }
};