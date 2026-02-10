#include <iostream>
using namespace std;

// Definition of a node in the BST
struct Node
{
    int data;       Node *left;          Node *right;

    Node(int value) : data(value), left(NULL), right(NULL) {}
};

// Class for the Binary Search Tree
class BST
{
    private:
        Node *root;

        // Helper function to insert a node
        Node *insert(Node *node, int value)
        {
            if (node == NULL)
            {
                return new Node(value);
            }
            if (value < node->data) 
            {
                node->left = insert(node->left, value);
            }
            else
            {
                node->right = insert(node->right, value);
            }
            return node;
        }

        // Helper function to delete a node
        Node *deleteNode(Node *node, int value)
        {
            if (node == NULL) return NULL;

            if (value < node->data)
            {
                node->left = deleteNode(node->left, value);
            }
            else if (value > node->data)
            {
                node->right = deleteNode(node->right, value);
            }
            else
            {
                // Node found
                if (node->left == NULL)
                {
                    Node *temp = node->right;
                    delete node;
                    return temp;
                }
                else if (node->right == NULL)
                {
                    Node *temp = node->left;
                    delete node;
                    return temp;
                }

                // Node with two children
                Node *temp = node->right;
                while (temp && temp->left != NULL) 
                {
                    temp = temp->left;
                }
                node->data = temp->data;
                node->right = deleteNode(node->right, temp->data);
            }
            return node;
        }

        // Helper function for in-order traversal
        void inOrder(Node *node)
        {
            if (node)
            {
                inOrder(node->left);
                cout << node->data << " ";
                inOrder(node->right);
            }
        }

    public:
        // Constructor
        BST() : root(NULL) {}

        // Function to insert a node
        void insert(int value)
        {
            root = insert(root, value);
        }

        // Function to delete a node
        void deleteNode(int value)
        {
            root = deleteNode(root, value);
        }

        // Function for in-order traversal
        void inOrder()
        {
            inOrder(root);
            cout << endl;
        }
};

// Main function to demonstrate the BST operations
int main()
{
    BST tree;

    // Inserting nodes
    tree.insert(50);
    tree.insert(30);
    tree.insert(20);
    tree.insert(40);
    tree.insert(70);
    tree.insert(60);
    tree.insert(80);
    
    cout << "In-order traversal: ";
    tree.inOrder();

    // Deleting a node
    cout << "Deleting 20\n";
    tree.deleteNode(20);
    cout << "In-order traversal after deleting 20: ";
    tree.inOrder();

    cout << "Deleting 30\n";
    tree.deleteNode(30);
    cout << "In-order traversal after deleting 30: ";
    tree.inOrder();

    cout << "Deleting 50\n";
    tree.deleteNode(50);
    cout << "In-order traversal after deleting 50: ";
    tree.inOrder();

    return 0;
}