#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* left;
    struct node* right;
};

struct node* createnode(struct node* root,int data)
{
    struct node* newnode=malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("memory allocation failed");
        return NULL;
    }
    newnode->data=data;
    newnode->right=newnode->left=NULL;
    if (root==NULL)
    {
        root=newnode;
        return root;
    }
    if(data<root->data)
        root->left=createnode(root->left,data);
    else
        root->right=createnode(root->right,data);
    return root;
}

void inorder(struct node* root)
{
    if(root!=NULL)
    {inorder(root->left);
    printf("%d\t",root->data);
    inorder(root->right);
    }
}
void preorder(struct node* root)
{
    if(root!=NULL)
    {printf("%d\t",root->data);
    preorder(root->left);
    preorder(root->right);
    }
}
void postorder(struct node* root)
{
    if(root!=NULL)
    {postorder(root->left);
    postorder(root->right);
    printf("%d\t",root->data);
    }
}

void deleteLeaf(struct node* root,int data)
{
    struct node* p,*q;
    q=root;
    if(q->left==NULL && q->right==NULL)
    {
        if(p->left==q)
        {
            p->left=NULL;
        }
        else{
            p->right=NULL;
        }
        free(q);
    }
    deleteLeaf(root->right);
    deleteLeaf(root->left);
    
}


int main()
{
    struct node* root=NULL;
    root=createnode(root,12);
    root=createnode(root,13);
    root=createnode(root,5);
    root=createnode(root,8);
    root=createnode(root,64);
    deleteLeaf(root);
    printf("Inorder:");
    inorder(root);
    printf("\n");
    printf("Preorder:");
    preorder(root);
    printf("\n");
    printf("Postorder:");
    postorder(root);
    
    return 0;
}