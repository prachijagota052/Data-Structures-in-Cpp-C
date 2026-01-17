#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* left;
    struct node* right;
};

// Function to create a new node
struct node* createnode(int data) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if (!newnode) {
        printf("Memory allocation failed\n");
        return NULL;
    }
    newnode->data = data;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}

// Function to insert a node into the BST (using double pointer)
struct node* addnode(int data, struct node** root) {
    if (!(*root)) {  // if tree/subtree empty → insert here
        *root = createnode(data);
        return *root;
    }

    if (data < (*root)->data)
        addnode(data, &((*root)->left));   // go to left subtree
    else
        addnode(data, &((*root)->right));  // go to right subtree

    return *root;
}

// Inorder traversal (Left → Root → Right)
void inorder(struct node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
int height(struct node* root)
{
    if(!root) return 0;
    int l=height(root->left);
    int r=height(root->right);
    return (l>r ? l:r) + 1; 
}


void search(struct node* root,int key)
{
    if(root==NULL)
    {printf("not found!");return;}
    if(root->data==key)
    {
        printf("found!");
        return;
    }
    else if(root->data>key)
    {
        search(root->left,key);
    }
    else
    {
        search(root->right,key);
    }
    
}

void bfs(struct node* root)
{
    if(!root)
    {
        return;
    }
    struct node* queue[100];
    int front=0, rear=0;
    printf("\nbfs: ");
    queue[rear++]=root;
    while(front<rear)
    {
        struct node* curr=queue[front++];
        printf(" %d ",curr->data);
        if(curr->left!=NULL)
        {
            queue[rear++]=curr->left;
        }
        if(curr->right!=NULL)
        {
            queue[rear++]=curr->right;
        }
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

struct node* deletenode(struct node* root,int key)
{
    if(!root)
    {
        return NULL;
    }
    if(root->data>key)
    {
        root->left=deletenode(root->left,key);
    }
    else if(root->data<key)
    {
        root->right=deletenode(root->right,key);
    }
    else{
        if(!root->left && !root->right)
        {
            free(root);
        }
        else if(!root->left && root->right!=NULL)
        {
            struct node* temp=root->right;
            free(root);
            return temp;
        }
        else if(root->left!=NULL && !root->right)
        {
            struct node* temp=root->left;
            free(root);
            return temp;
        }
        else{
            struct node* temp=findmin(root->right);
            root->data=temp->data;
            root->right=deletenode(root,temp->data);
        }
    }
}

int main() {
    struct node* root = NULL;  // tree initially empty

    addnode(5, &root);
    addnode(6, &root);
    addnode(2, &root);
    addnode(9, &root);
    
    printf("Inorder traversal: ");
    inorder(root);
    printf("\n");
    printf("height: %d",height(root));
    search(root,10);
    deletenode(root,6);
    bfs(root);
    
    

    return 0;
}

