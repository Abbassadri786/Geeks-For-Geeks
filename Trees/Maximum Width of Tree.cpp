/*  Structure of a Binary Tree
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/
// Approach by Level Order traversal using queue, at each level update max
class Solution {
  public:
    int maxWidth(Node* root) {
        // code here
        queue<Node*> q;
        q.push(root);
        int maxi = 0;
        
        while(!q.empty()){
            int size = q.size();
            maxi = max(maxi, size);
            
            for(int i=0; i<size; i++){
                Node* node = q.front();
                q.pop();
                
                if(node -> left){
                    q.push(node -> left);
                }
                if(node -> right){
                    q.push(node -> right);
                }
            }
        }
        
        return maxi;
        
    }
};
