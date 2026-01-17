#include <iostream>
using namespace std;

struct node {
    string data;
    struct node* left;
    struct node* right;
};

struct node* create(string data)
{
    struct node* newnode = new node;
    if(newnode == nullptr)
    {
        cout << "allocation failed";
        return NULL;
    }
    newnode->data = data;
    newnode->left = newnode->right = NULL;
    return newnode;
}

struct node* insert(string data, struct node* root)
{
    struct node* newnode = create(data);
    if(root == NULL)
        return newnode;
    if(data < root->data)
        root->left = insert(data, root->left);
    else
        root->right = insert(data, root->right);
    return root;
}

void preorder(struct node* root)
{
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(struct node* root)
{
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(struct node* root)
{
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void search(struct node* root, string key)
{
    if(root == NULL)
    {
        cout << "not found" << endl;
        return;
    }
    if(key < root->data)
        return search(root->left, key);
    else if(key > root->data)
        return search(root->right, key);
    else {
        cout << "found" << endl;
        return;
    }
}

struct node* findmin(struct node* root)
{
    while(root->left != NULL)
        root = root->left;
    return root;
}

struct node* delet(string key, struct node* root)
{
    if(root == NULL)
        return NULL;
    if(key < root->data)
        root->left = delet(key, root->left);
    else if(key > root->data)
        root->right = delet(key, root->right);
    else {
        if(!root->left && !root->right) {
            delete root;
            return NULL;
        }
        else if(root->left != NULL && !root->right) {
            struct node* temp = root->left;
            delete root;
            return temp;
        }
        else if(!root->left && root->right != NULL) {
            struct node* temp = root->right;
            delete root;
            return temp;
        }
        else {
            struct node* temp = findmin(root->right);
            root->data = temp->data;
            root->right = delet(temp->data, root->right);
        }
    }
    return root;
}

// ----------------- Additional Functions ------------------

// 1. Check if tree is empty
bool isEmpty(struct node* root)
{
    return root == NULL;
}

// 2. Check whether two trees are equal
bool areEqual(struct node* root1, struct node* root2)
{
    if(root1 == NULL && root2 == NULL)
        return true;
    if(root1 == NULL || root2 == NULL)
        return false;
    return (root1->data == root2->data) &&
           areEqual(root1->left, root2->left) &&
           areEqual(root1->right, root2->right);
}

// 3. Copy one binary tree to another
struct node* copyTree(struct node* root)
{
    if(root == NULL) return NULL;
    struct node* newRoot = create(root->data);
    newRoot->left = copyTree(root->left);
    newRoot->right = copyTree(root->right);
    return newRoot;
}

// 4. Count total number of nodes
int countNodes(struct node* root)
{
    if(root == NULL) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

// 5. Count leaf nodes
int countLeafNodes(struct node* root)
{
    if(root == NULL) return 0;
    if(root->left == NULL && root->right == NULL) return 1;
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

// 6. Mirror of a binary tree
void mirrorTree(struct node* root)
{
    if(root == NULL) return;
    swap(root->left, root->right);
    mirrorTree(root->left);
    mirrorTree(root->right);
}

// ----------------- Main ------------------

int main()
{
    struct node* root = NULL;
    root = insert("hi", root);
    root = insert("you", root);
    root = insert("are", root);
    root = insert("best", root);

    cout << "Preorder: "; preorder(root); cout << endl;
    cout << "Inorder: "; inorder(root); cout << endl;
    cout << "Postorder: "; postorder(root); cout << endl;

    cout << "\nSearching for 'h': "; search(root, "h");

    delet("are", root);
    cout << "\nAfter deleting 'are':\nInorder: "; inorder(root); cout << endl;

    cout << "\nIs tree empty? " << (isEmpty(root) ? "Yes" : "No") << endl;

    struct node* root2 = copyTree(root);
    cout << "Copied tree inorder: "; inorder(root2); cout << endl;
    cout << "Are both trees equal? " << (areEqual(root, root2) ? "Yes" : "No") << endl;

    cout << "Total nodes: " << countNodes(root) << endl;
    cout << "Leaf nodes: " << countLeafNodes(root) << endl;

    mirrorTree(root);
    cout << "Mirror tree inorder: "; inorder(root); cout << endl;

    return 0;
}
