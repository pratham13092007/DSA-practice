#include <iostream>
using namespace std;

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
Node* BuildTree(vector<int> nodes){
    idx++;
    if(nodes[idx] == -1){
        return NULL;
    }

    Node* currNode = new Node(nodes[idx]);
    currNode->left =  BuildTree(nodes);
    currNode->right = BuildTree(nodes);
    
    return currNode;

}
int height(Node* root){
    if(root == NULL){
        return 0;
    }

    int Leftht = height(root->left);
    int Rightht = height(root->right);
    int currht = max(Leftht , Rightht) + 1;
    return currht;
}

// approach 1
int diameter1(Node* root){
    if(root == NULL){
        return 0;
    }

    int currDia = height(root->left) + height(root->right) + 1;
    int leftdia = diameter1(root->left);
    int rightdia = diameter1(root->right);

    return max(currDia  , max(leftdia , rightdia));
}

// approach 2
pair<int,int> diameter2(Node* root){
    if(root == NULL){
        return make_pair(0,0);
    }
    // (diameter , height)
    pair<int,int> leftinfo = diameter2(root->left); // LD , LH
    pair<int,int> rightinfo = diameter2(root->right); // RD , RH

    int currdia = leftinfo.second + rightinfo.second + 1;
    int finaldia = max(currdia , max(leftinfo.first , rightinfo.first));
    int finalheight = max(leftinfo.second , rightinfo.second) + 1;

    return make_pair(finaldia , finalheight);
}


int main(){
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = BuildTree(nodes);
    cout << "Diameter from 1:- " << diameter1(root) << endl;
    cout << "Diameter from 2:-  " << diameter2(root).first << endl;   
    return 0;
} 