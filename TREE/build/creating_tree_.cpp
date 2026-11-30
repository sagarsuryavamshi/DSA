#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }

    void preorder(Node* node){ // function to display the tree in preorder traversal
        if(node == NULL){
            return;
        }
        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    void inorder(Node* node){ // function to display the tree in inorder traversal
        if(node == NULL){
            return;
        }
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    void postorder(Node* node){ // function to display the tree in postorder traversal
        if(node == NULL){
            return;
        }
        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";

    }

};
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(6);
    root->left->left = new Node(3);
    root->left->right = new Node(4);
    root->left->right->right = new Node(5);
    root->right->right = new Node(9);
    root->right->left = new Node(7);
    root->right->left->right = new Node(8);

    cout << "Tree created successfully!" << endl;

    cout << "Preorder traversal of the tree: ";
    root->preorder(root);
    cout << endl;

    cout << "Inorder traversal of the tree: ";
    root->inorder(root);
    cout << endl;

    cout << "Postorder traversal for the tree: " ;
    root->postorder(root);
    cout <<endl;
    return 0;
}