#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node(int data){
        this->data = data;
        left = right = NULL;
    }
};
static int idx = -1;
Node* BuildTree(vector<int> nodes){     // O(n)
    idx++;
    if(nodes[idx] == -1){  
        return NULL;
    }
    Node* currNode = new Node(nodes[idx]);
    currNode->left = BuildTree(nodes);  
    currNode->right = BuildTree(nodes);        
    
    return currNode;
}

// preorder Traversal
void preorder(Node* root){    // O(n)
    if(root == NULL){
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// inorder Traversal
void inorder(Node* root){    // O(n)
    if(root == NULL){
        return ;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// postorder Traversal
void postorder(Node* root){   // O(n)
    if(root == NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void levelOrder(Node* root){
    if(root == NULL){
        return ;
    }
    queue<Node*> Q;
    Q.push(root);
    Q.push(NULL);

    while(!Q.empty()){
        Node* curr = Q.front();
        Q.pop();
        
        if(curr == NULL){
            cout << endl;
            if(Q.empty()){
                break;
            }
            Q.push(NULL); // to track next line
        } else{

            cout << curr->data << " ";
            if(curr->left != NULL){
                Q.push(curr->left);
            }

            if(curr->right != NULL){
                Q.push(curr->right);
            }
        }
    }
} 

// determining height of a tree
int height(Node* root){
    if(root == NULL){
        return 0;
    }

    int Leftht = height(root->left);
    int Rightht = height(root->right);
    int currht = max(Leftht , Rightht) + 1;
    return currht;
}

// counting nodes in a tree
int count(Node* root){
    if(root == NULL){
        return 0;
    }

    int leftct = count(root->left);
    int rightct = count(root->right);

    return leftct + rightct + 1 ;
}

// SUM OF Nodes
int sum(Node* root){
    if(root == NULL){
        return 0;
    }

    int leftsum = sum(root->left);
    int rightsum = sum(root->right);

    return leftsum + rightsum + root->data;
}

int main(){
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = BuildTree(nodes);  //1
    cout << "Numbers of node in a tree :- " << count(root);
    cout << endl;
    cout << "sum of node of a tree :- " << sum(root);
    // cout << "height of a tree :- " << height(root) << endl;
    return 0;
}

// preorder(root2);
// cout << "root :- " << root2->data << endl;
// vector<int> nodes2 = {1,2,4,-1,-1,5,-1,6,-1,7,-1,-1,3,-1,-1};
// Node* root2 = BuildTree(nodes2);
// cout << "root :- " << root->data << endl;
// preorder(root);
// cout << endl;
// inorder(root);
// cout << endl;
// postorder(root);
// cout << endl;
// cout << endl;
// levelOrder(root);