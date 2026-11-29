/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node == nullptr){
            return nullptr;
        }

        unordered_map<Node*, Node*> cloned;

        queue<Node*> q;

        Node* copy = new Node(node->val);

        cloned[node] = copy;
        q.push(node);

        while(!q.empty()){

            Node* curr = q.front();
            q.pop();

            for(Node* neighbors : curr->neighbors){

                if(!cloned.count(neighbors)){
                    cloned[neighbors] = new Node(neighbors->val);
                    q.push(neighbors);
                }
                cloned[curr]->neighbors.push_back(cloned[neighbors]);

            }        
         }

         return copy;
        
    }
};
