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
        if(node == NULL) return NULL;

        Node* root = new Node();

        queue<Node*> q;
        map<int,Node*> nodes;
        vector<bool> vis(101, 0);

        q.push(node);
        root->val = node->val;
        nodes[node->val] = root;

        while(!q.empty()){
            Node* nn = q.front();
            q.pop();
            if(vis[nn->val]) continue;
            vis[nn->val] = 1;
            for(auto ch: nn->neighbors){
                if(!vis[ch->val]) q.push(ch);
                if(nodes.find(ch->val)==nodes.end()) {
                    nodes[ch->val] = new Node(ch->val);
                }
                nodes[nn->val]->neighbors.push_back(nodes[ch->val]);
            }
        }

        return root;
    }
};
