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
Node* BuildTree(vector<int> nodes){   //  Time complexity :- O(n)
    idx++;
    if(nodes[idx] == -1){
        return NULL;
    }

    Node* currNode = new Node(nodes[idx]);
    currNode->left =  BuildTree(nodes);
    currNode->right = BuildTree(nodes);
    
    return currNode;

}

int main(){
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = BuildTree(nodes);
    cout << "root :- " << root->data;
    return 0;

}