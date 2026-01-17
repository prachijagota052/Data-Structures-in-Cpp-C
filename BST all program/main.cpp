#include<iostream>
using namespace std;

struct node{
    string data;
    struct node* left;
    struct node* right;
};

struct node* create(string data)
{
    struct node* newnode= new node;
    if(newnode==nullptr)
    {
        cout<<"allocation failed";
        return NULL;
    }
    newnode->data=data;
    newnode->left=newnode->right=NULL;
    return newnode;
}

struct node* insert(string data,struct node* root)
{
    struct node* newnode=create(data);
    if(root==NULL)
    {
        return newnode;
    }
    if(data<root->data)
    {
        root->left=insert(data,root->left);
    }
    else
    {
        root->right=insert(data,root->right);
    }
    return root;
}

void preorder(struct node* root)
{
    if (root == NULL)
        return;
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(struct node* root)
{
    if (root == NULL)
        return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void postorder(struct node* root)
{
    if (root == NULL)
        return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

void search(struct node* root, string key)
{
    if(root==NULL)
    {
        cout<<"not found"<<endl;
        return;
    }
    if(key<root->data)
    {
        return search(root->left,key);
    }
    else if(key>root->data)
    {
        return search(root->right,key);
    }
    else{
        cout<<"found";
        return;
    }
}
struct node* findmin(struct node* root)
{
    while(root->left!=NULL)
    {
        root=root->left;
    }
    return root;
}
struct node* delet(string key,struct node* root)
{
    if(root==NULL)
    {
        return NULL;
    }
    if(key<root->data)
    {
        root->left=delet(key,root->left);
    }
    else if(key>root->data)
    {
        root->right= delet(key,root->right);
    }
    else{
        if(!root->left && !root->right)
        {
           delete root;
           return NULL;
        }
        else if(root->left!=NULL && !root->right)
        {
           struct node* temp=root->left;
           delete root;
           return temp;
        }
        else if(!root->left && root->right!=NULL)
        {
           struct node* temp=root->right;
           delete root;
           return temp;
        }
        else{
            struct node* temp=findmin(root->right);
            root->data=temp->data;
            root->right=delet(temp->data,root->right);
        }
    }
    return root;
}



int main()
{
    struct node* root=NULL;
    root=insert("hi",root);
    root=insert("you",root);
    root=insert("are",root);
    root=insert("best",root);
    delet("are",root);
    preorder(root);
    cout<<endl;
    inorder(root);
    cout<<endl;
    postorder(root);
    search(root,"h");
    
    
}