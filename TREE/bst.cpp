// creating bst insertion 
#include <iostream>
using namespace std;

struct Node{
    int val ;
    Node *left ;
    Node *right ;

    Node(int val){
        this->val = val ;
        left= nullptr ;
        right= nullptr ;
    }

};
void insert(Node *&root, int val){
    if(root==nullptr){
        root = new Node(val) ;
        return ;
    }
    if(val<root->val){
        insert(root->left,val) ;
    } else {
        insert(root->right,val) ;
    }
}
void display(Node *root){
    if(root==nullptr){
        return ;
    }
    display(root->left) ;
    cout<<root->val<<" " ;
    display(root->right) ;
}
int main(){
    Node *root = nullptr ;
    insert(root,10) ;
    insert(root,5) ;
    insert(root,15) ;
    insert(root,3) ;
    insert(root,7) ;
    insert(root,12) ;
    insert(root,18) ;
    display(root) ;
}
