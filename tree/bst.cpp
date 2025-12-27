#include<iostream>
using namespace std;
struct node
{
  int data;
  node* left;
  node* right;
  node(int val)
  {
    data=val;
    left=right=NULL;
  }
};

node* insert(node* root, int val)
{
  if(root == NULL)
  return new node(val);
  if(val<root->data)
  {
    root->left=insert(root->left,val);
  }
  else if(val>root->data)
  {
    root->right=insert(root->right,val);
  }
  return root;
}

node* findmin(node* root)
{
  while(root && root->left != NULL)
  root=root->left;
  return root;
}

node* deleteNode(node* root, int val)
{
  if(root==NULL)
  return root;

  if(val<root->data)
  {
    root->left=deleteNode(root->left,val);
  }
  else if(val>root->data)
  {
    root->right=deleteNode(root->right,val);
  }
  else
  {
    if(root->left==NULL)
    {
      node* temp=root->right;
      free(root);
      return temp;
    }
    else if(root->right==NULL)
    {
      node* temp=root->left;
      free(root);
      return temp;
    }
    node* temp=findmin(root->right);
    root->data=temp->data;
    root->right=deleteNode(root->right,temp->data);
  }
  return root;
}

void inorder(node* root)
{
  if(root==NULL)
  return;
  inorder(root->left);
  cout<<root->data<<" ";
  inorder(root->right);
}

void preorder(node* root)
{
  if(root==NULL)
  return;
  cout<<root->data<<" ";
  preorder(root->left);
  preorder(root->right);
}

void postorder(node* root)
{
  if(root==NULL)
  return;
  postorder(root->left);
  postorder(root->right);
  cout<<root->data<<" ";
}

int main()
{
  node* root=NULL;
  int choice, val;
  do
  {
    cout<<"\n1. Insert\n2. Delete\n3. Inorder\n4. Preorder\n5. Postorder\n6. Exit\nEnter your choice: ";
    cin>>choice;

    switch(choice)
    {
      case 1:
      cout<<"Enter value to insert: ";
      cin>>val;
      root=insert(root,val);
      break;

      case 2:
      cout<<"Enter value to delete: ";
      cin>>val;
      root=deleteNode(root,val);
      break;

      case 3:
      cout<<"Inorder: ";
      inorder(root); 
      break; 

      case 4:
      cout<<"\nPreorder: "; 
      preorder(root);
      break;

      case 5:
      cout<<"\nPostorder: ";
      postorder(root);
      break;
    }
  }while(choice!=6);
  cout<<endl;   
  return 0;
}
