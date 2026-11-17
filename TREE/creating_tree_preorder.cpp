// creating a  tree for preorder traversal for (10,5,1,2,6,7,14,12,16)
#include <iostream>
using namespace std;

struct Node { // structure for node
    int data;
    Node* left; // pointer to left child
    Node* right; // pointer to right child

    Node(int val) { // constructor to initialize node
        data = val; // initialize data
        left = nullptr; // initialize left child to null
        right = nullptr; // initialize right child to null
    }
    void preorder(Node* node) { // function for preorder traversal
        if (node == nullptr) {  //  base case: if node is null, return
            return;
        }
        cout << node->data << " "; 
        preorder(node->left); // recursive call to traverse left subtree
        preorder(node->right); // recursive call to traverse right subtree
    }
};
int main() {
    Node* root = new Node(10); // create root node with value 10
    root->left = new Node(5); //  create left child of root with value 5
    root->right = new Node(14);
    root->left->left = new Node(1);
    root->left->right = new Node(6);
    root->left->right->right = new Node(7);
    root->right->left = new Node(12);
    root->right->right = new Node(16);
    root->preorder(root);

    return 0;
}

