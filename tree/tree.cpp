#include<iostream>
using namespace std;
struct Node
{
  int data;
  Node* left;
  Node* right;
  Node(int val)
  {
    data=val;
    left=right=NULL;
  }
};
// Inorder Traversal (Left, Root, Right)
void inorder(Node* root) {
    if(root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Preorder Traversal (Root, Left, Right)
void preorder(Node* root) {
    if(root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Postorder Traversal (Left, Right, Root)
void postorder(Node* root) {
    if(root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}


int main()
{
  Node* root = new Node(4);
  root->left = new Node(3);
  root->right = new Node(7);
  root->left->left = new Node(-1);
  root->right->right = new Node(10);

  cout << "Inorder: ";
    inorder(root);
    cout << "\nPreorder: ";
    preorder(root);
    cout << "\nPostorder: ";
    postorder(root);
    cout << endl;
  return 0;
}