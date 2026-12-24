#include <iostream>
#include <vector>
using namespace std;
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
// function to insert a new node with the given value into the binary search tree
Node *insert(Node *root, int val)
{
    if (root == NULL)
        return new Node(val);
    if (val < root->data)
    {
        root->left = insert(root->left, val);
    }
    else
    {
        root->right = insert(root->right, val);
    }
    return root;
}
// function to search for a node with the given key in the binary search tree
// Time Complexity: O(h), where h is the height of the binary search tree. In the worst case, the height can be equal to the number of nodes in the tree (O(n)), but in a balanced tree, it is O(log n).
Node *search(Node *root, int key)
{
    if (root == NULL)
    {
        return NULL;
    }
    if (key < root->data)
    {
        return search(root->left, key);
    }
    else if (key > root->data)
    {
        return search(root->right, key);
    }
    else
    {
        return root;
    }
}
// function to build a binary search tree from a vector of integers
Node *buildBST(vector<int> arr)
{
    Node *root = NULL;
    for (int val : arr)
    {
        root = insert(root, val);
    }
    return root;
}
// function to find the inorder successor of a given node in the binary search tree
// inoder successor is the node with the smallest value greater than the given node's value.
// In a binary search tree, the inorder successor of a node can be found by traversing to the right child
// of the node and then going as far left as possible. If the node has no right child, the inorder successor is one of its ancestors.
// in order successor is left most node in right subtree
Node *getInorderSuccessor(Node *root)
{
    Node *curr = root;
    while (curr && curr->left != NULL)
    {
        curr = curr->left;
    }
    return curr;
}
Node *delNode(Node *root, int key)
{
    if (root == NULL)
    {
        return NULL;
    }
    if (key < root->data)
    {
        root->left = delNode(root->left, key);
    }
    else if (key > root->data)
    {
        root->right = delNode(root->right, key);
    }
    else
    {
        if (root->left == NULL)
        {
            Node *tmp = root->right;
            delete root;
            return tmp;
        }
        else if (root->right == NULL)
        {
            Node *tmp = root->left;
            delete root;
            return tmp;
        }
        else
        {
            Node *IS = getInorderSuccessor(root->right);
            root->data = IS->data;
            root->right = delNode(root->right, IS->data);
        }
        return root;
    }
}
// function to perform in-order traversal of the binary search tree
void inoder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    inoder(root->left);
    cout << root->data << " ";
    inoder(root->right);
}

int main()
{
    vector<int> arr = {3, 2, 1, 5, 6, 4};

    Node *root = buildBST(arr);
    inoder(root);
    cout << endl;
    search(root, 5) ? cout << "Found" : cout << "Not Found";
    delNode(root, 3);
    cout << endl;
    inoder(root);
    return 0;
}