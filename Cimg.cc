#include <iostream>
#include <string>
// #include "CImg.h"
using namespace std;
// using namespace cimg_library;

// Node structure
struct Node
{
    int value;
    int sumValue;
    Node *left;
    Node *right;

    // constructor
    Node() {};             // default
    Node(int x) : value(x) // to add a node
    {
    }
};

// creating node with a value and left and right are null
Node *createNode(int val)
{
    Node *n = new Node();         // making a node pointer and allocating memory to a newly instantiated node
    n->value = val;               // giving it a value
    n->left = n->right = nullptr; // making the left ad right pointers to null by default
    return n;                     // return type package
}

// print nodes
void preOrder_print(Node *root)
{
    if (root == nullptr) // if the root is null then take a step back
        return;

    preOrder_print(root->left);  // then do the same thing with the left side (pausing at this line with each recursion)
    preOrder_print(root->right); // then it looks at the right side of each (paused) left side and executes the right side
    // or else print the value
    cout << root->value << " , ";
}

// add them all up
int addAll(Node *sum)
{
    if (sum == nullptr)
        return 0;

    int left = addAll(sum->left);
    int right = addAll(sum->right);
    sum->sumValue = sum->value + left + right;
    return sum->sumValue;
}

// add new leaf
Node *addLeaf(Node *root, int n)
{
    // if we hit a nullptr add it there
    if (root == nullptr)
    {
        return new Node(n);
    }

    // else

    //          recursion to get to the null of a leaf
    // check left side
    if (n < root->value)
    {
        root->left = addLeaf(root->left, n);
    }
    // check right side
    else
    {
        root->right = addLeaf(root->right, n);
    }
    return root;
}

int main()
{
    // root
    Node *root = createNode(10);
    // first line
    root->left = createNode(5);
    root->right = createNode(20);
    // second line
    root->left->left = createNode(3);
    root->left->right = createNode(8);

    root->right->left = createNode(17);
    root->right->right = createNode(30);

    // third line
    root->right->left->left = createNode(16);
    root->right->left->left->left = createNode(9);

    // print list
    preOrder_print(root);
    cout << endl;

    // add a value
    addLeaf(root, 60);
    // print list
    preOrder_print(root);

    // print added list
    addAll(root);
    cout << endl
         << "Added up: " << root->sumValue << endl;


    cout << "For Real men And children";

}