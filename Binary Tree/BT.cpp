#include <iostream>
#include <vector>
#include <queue>
using namespace std;
// class for tree node
class Node
{
public:
    int data;

    Node *left;
    Node *right;

    Node(int val)
    {
        data = val;
        right = left = NULL;
    }
};
// function workflow: it takes a vector of integers representing the preorder traversal of a binary tree,
// where -1 indicates a null node. The function builds the binary tree recursively and returns the root node of the constructed tree.
// Time Complexity: O(n), where n is the number of nodes in the binary tree. Each node is visited once during the construction of the tree.
static int idx = -1;
Node *buildTree(vector<int> &preorder)
{
    idx++;
    if (preorder[idx] == -1)
    {
        return NULL;
    }
    Node *root = new Node(preorder[idx]); // create a new node with the current value
    root->left = buildTree(preorder);     // recursively build the left subtree
    root->right = buildTree(preorder);    // recursively build the right subtree
    return root;
}
// function to perform preorder traversal of the binary tree
// Time Complexity: O(n), where n is the number of nodes in the binary tree. Each node is visited once during the traversal.
void preOrder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}
// function to perform inorder traversal of the binary tree
// Time Complexity: O(n), where n is the number of nodes in the binary tree. Each node is visited once during the traversal.
void inOrder(Node *root)
{
    if (root == NULL)
        return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}
// function to perform postorder traversal of the binary tree
// Time Complexity: O(n), where n is the number of nodes in the binary tree. Each node is visited once during the traversal.
void postOrder(Node *root)
{
    if (root == NULL)
        return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}
// level order traversal of binary tree
// Time Complexity: O(n), where n is the number of nodes in the binary tree.
void levelorder(Node *root)
{
    queue<Node *> q;
    q.push(root);
    while (q.size() > 0)
    {
        Node *curr = q.front();
        q.pop();
        cout << curr->data << " ";
        if (curr->left)
            q.push(curr->left);
        if (curr->right)
            q.push(curr->right);
    }
    cout << endl;
}

// main function
int main()
{
    vector<int> preorder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node *root = buildTree(preorder);
    cout << "Preorder traversal: ";
    preOrder(root);
    cout << endl;
    cout << "Inorder traversal: ";
    inOrder(root);
    cout << endl;
    cout << "Postorder traversal: ";
    postOrder(root);
    cout << endl;
    cout << "Level order traversal: ";
    levelorder(root);
    return 0;
}